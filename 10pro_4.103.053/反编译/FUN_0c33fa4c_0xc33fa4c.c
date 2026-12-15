// FUN_0c33fa4c @ 0xc33fa4c  (thumb)

void FUN_0c33fa4c(int param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x204) != 0) {
    FUN_0c33d210(*(int *)(param_1 + 0x204),param_1);
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x208);
  uVar1 = *(int *)(param_1 + 0x20c) - iVar4 >> 2;
  if (iVar4 != *(int *)(param_1 + 0x20c)) {
    uVar5 = 0;
    if (uVar1 != 0) {
      do {
        iVar3 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(undefined4 *)(*(int *)(iVar4 + iVar3) + 0x204) = 0;
        if (uVar1 <= uVar5) goto LAB_0c33faa0;
        iVar4 = *(int *)(param_1 + 0x208);
      } while (uVar5 < (uint)(*(int *)(param_1 + 0x20c) - iVar4 >> 2));
    }
    uRam00000204 = 0;
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xff,0xc33fa9e);
    (*pcVar2)();
  }
LAB_0c33faa0:
  FUN_0c33d9a4(param_1);
  uStack_14 = *(undefined4 *)(param_1 + 0x214);
  puStack_18 = &uStack_14;
  FUN_0c3478a0(param_1,1,&puStack_18);
  iVar4 = *(int *)(param_1 + 0x208);
  if (iVar4 != 0) {
    *(int *)(param_1 + 0x20c) = iVar4;
    FUN_0c9c1eac(iVar4,*(int *)(param_1 + 0x210) - iVar4);
  }
  FUN_0c9c1e9c(param_1,0x228);
  return;
}


