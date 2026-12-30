// FUN_0c05c6c2 @ 0xc05c6c2  (thumb)

undefined4
FUN_0c05c6c2(undefined1 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uStack_1c;
  
  uStack_1c._3_1_ = (undefined1)((uint)param_4 >> 0x18);
  uStack_1c._0_3_ = CONCAT12(param_1,0x10a0);
  iVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_1c,3);
  if (iVar1 == 0) {
    uStack_1c = CONCAT22(param_2,0xca0);
    iVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_1c);
    if (iVar1 == 0) {
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xe40000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x4a0);
      iVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_1c,3);
      if (iVar1 == 0) {
        cVar2 = 'd';
        do {
          uStack_1c = CONCAT22(uStack_1c._2_2_,0x4a0);
          iVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_1c,2);
          if ((iVar1 == 0) &&
             (iVar1 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_1c,1), iVar1 == 0)) {
            if ((char)uStack_1c == '\0') {
              uStack_1c = CONCAT22(uStack_1c._2_2_,0x18a0);
              iVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_1c,2);
              if (iVar1 != 0) {
                return 0xffffffff;
              }
              iVar1 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_1c);
              if (iVar1 != 0) {
                return 0xffffffff;
              }
              *param_3 = uStack_1c;
              return 0;
            }
          }
          else {
            wzpgUPdkovAeDCtl(2000);
          }
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
      }
    }
  }
  return 0xffffffff;
}


