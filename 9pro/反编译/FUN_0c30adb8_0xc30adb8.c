// FUN_0c30adb8 @ 0xc30adb8  (thumb)

undefined8 FUN_0c30adb8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  
  FUN_0c3029d4();
  iVar1 = FUN_0c30771c(param_1);
  iVar2 = setMode(param_1);
  if ((iVar1 == 0) || (iVar2 == 0)) {
    uVar3 = 0xfffffff7;
  }
  else {
    if ((int)param_4 < 8) {
      if (param_5 == 0) {
        bVar5 = (int)param_4 < 0;
LAB_0c30ae0e:
        if (bVar5) goto LAB_0c30ae32;
      }
      else {
        if (param_5 == 1) {
          uVar4 = *(uint *)(iVar1 + 8);
          param_4 = param_4 + *(int *)(iVar1 + 0xc) + (uint)CARRY4(param_3,uVar4);
LAB_0c30ae24:
          param_3 = param_3 + uVar4;
          bVar5 = (int)param_4 < 0;
          goto LAB_0c30ae0e;
        }
        if (param_5 == 2) {
          lVar6 = FUN_0c30ad84();
          uVar4 = (uint)lVar6;
          if (-1 < lVar6) {
            param_4 = (int)((ulonglong)lVar6 >> 0x20) + param_4 + CARRY4(param_3,uVar4);
            goto LAB_0c30ae24;
          }
        }
LAB_0c30ae32:
        param_3 = 0xffffffff;
        param_4 = param_3;
      }
      if (param_4 < 8) {
        *(uint *)(iVar1 + 8) = param_3;
        *(uint *)(iVar1 + 0xc) = param_4;
        goto LAB_0c30adec;
      }
    }
    uVar3 = 0xffffffea;
  }
  param_3 = 0xffffffff;
  FUN_0c2ff1ae(uVar3);
  param_4 = 0xffffffff;
LAB_0c30adec:
  FUN_0c302580();
  return CONCAT44(param_4,param_3);
}


