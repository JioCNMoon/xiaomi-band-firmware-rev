// FUN_0c064cc0 @ 0xc064cc0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c064cc0(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 auStack_30 [4];
  int aiStack_20 [4];
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_1 < 0x20) {
    if ((param_2 == -1) || (param_2 == 1)) {
      uVar3 = FUN_0c064b8a(0x2c5e4045,0x46,0);
    }
    aiStack_20[0] = (int)((ulonglong)uVar3 >> 0x20);
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    if (((aiStack_20[0] == 0) || (iVar1 = FUN_0c064a32(aiStack_20 + 1,(int)uVar3), -1 < iVar1)) &&
       (iVar1 = FUN_0c03c26c(param_1,aiStack_20,auStack_30), iVar1 == 0)) {
      return auStack_30[0];
    }
  }
  else {
    iVar1 = -0x16;
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return 0xffffffff;
}


