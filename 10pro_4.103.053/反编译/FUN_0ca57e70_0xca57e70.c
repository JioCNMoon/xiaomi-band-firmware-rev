// FUN_0ca57e70 @ 0xca57e70  (thumb)

void FUN_0ca57e70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 4) & 0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    if (uVar3 < 0x10) {
LAB_0ca57ebe:
      FUN_0ca3dfe4(0x2ccfde88,0x38);
      goto LAB_0ca57ec6;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    if (iVar4 != param_1) goto LAB_0ca57ed0;
    if ((*(uint *)(*(int *)(param_1 + 0xc) + 4) & 0xfffffffc) <= uVar3) {
      iVar2 = *(int *)(iVar4 + 8);
      if (iVar2 == 0) {
        return;
      }
      if (*(int *)(iVar2 + 0xc) != iVar4) goto LAB_0ca57ee0;
      if (*(uint *)(iVar2 + 4) < 4) {
        return;
      }
      if (uVar3 <= (*(uint *)(iVar2 + 4) & 0xfffffffc)) {
        return;
      }
      FUN_0ca3dfe4(0x2ccfde88,0x3d,0,uVar3,param_4);
      goto LAB_0ca57ebe;
    }
  }
  else {
    if (7 < uVar3) {
      return;
    }
LAB_0ca57ec6:
    FUN_0ca3dfe4(0x2ccfde88,0x32,0);
LAB_0ca57ed0:
    FUN_0ca3dfe4(0x2ccfde88,0x39);
  }
  FUN_0ca3dfe4(0x2ccfde88,0x3a);
LAB_0ca57ee0:
  FUN_0ca3dfe4(0x2ccfde88,0x3b);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x88,0xca57ee8);
  (*pcVar1)();
}


