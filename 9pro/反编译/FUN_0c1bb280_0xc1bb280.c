// FUN_0c1bb280 @ 0xc1bb280  (thumb)

undefined4
FUN_0c1bb280(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (-1 < param_4 << 0x1f) {
    iVar2 = FUN_0c1c06cc();
    uVar3 = send_search_devices_cmd();
    iVar4 = FUN_0c1b9b68();
    if ((((iVar2 == iVar4) || (iVar4 = FUN_0c1b9bdc(uVar3), iVar2 == iVar4)) ||
        (iVar4 = FUN_0c1b9c18(uVar3), iVar2 == iVar4)) ||
       (iVar4 = FUN_0c1b9c54(uVar3), iVar2 == iVar4)) {
      if (-1 < *(int *)(param_1 + 0x1c) << 0xc) {
        sVar1 = FUN_0c474806(*(undefined4 *)(param_1 + 8));
        FUN_0c1ba580(&param_5,param_1 + 0x14);
        param_5 = CONCAT22(param_5._2_2_ - sVar1,(short)param_5 - sVar1);
        param_6 = CONCAT22(sVar1 + param_6._2_2_,(short)param_6 + sVar1);
        iVar2 = FUN_0c1d7a44(param_2,param_2,&param_5);
        if (iVar2 == 0) {
          return 0;
        }
      }
      FUN_0c1bb170(param_1,param_2,1,0);
      iVar2 = *(int *)(param_1 + 4);
      while( true ) {
        if (iVar2 == 0) {
          return 1;
        }
        if ((int)(*(uint *)(iVar2 + 0x1c) << 0x1f) < 0) break;
        if ((*(uint *)(iVar2 + 0x1c) & 0x80000) == 0) {
          param_5 = *(undefined4 *)(iVar2 + 0x14);
          param_6 = *(undefined4 *)(iVar2 + 0x18);
          FUN_0c1bb170(iVar2,&param_5,1);
          iVar4 = FUN_0c1d7a44(param_2,param_2,&param_5);
          if (iVar4 == 0) {
            return 0;
          }
        }
        iVar2 = *(int *)(iVar2 + 4);
      }
    }
  }
  return 0;
}


