// FUN_0c10b104 @ 0xc10b104  (thumb)

undefined4 FUN_0c10b104(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r6;
  int iVar5;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x82d,0);
LAB_0c10b166:
    FUN_0c124180(0x2cb26e4c,0x833,unaff_r6);
LAB_0c10b172:
    FUN_0c124180(0x2cb26e4c,0x84c);
  }
  else {
    unaff_r6 = *(int *)(param_2 + 8);
    if (unaff_r6 == 0) goto LAB_0c10b166;
    FUN_0c126a80(unaff_r6);
    iVar5 = *(int *)(param_2 + 0xc) + -1;
    if (*(int *)(param_2 + 0xc) != 0) {
      iVar3 = *(int *)(unaff_r6 + 0x24);
      iVar1 = *(int *)(iVar3 + iVar5 * 8);
      if (iVar1 != 0) {
        if (*(char *)(iVar1 + 0x18) == '\0') {
          uVar2 = 4;
        }
        else {
          uVar2 = 8;
        }
        uVar4 = 0;
        *param_3 = uVar2;
        FUN_0c130ab8(param_3 + 1,*(undefined4 *)(iVar3 + iVar5 * 8 + 4),0x61);
        *(int *)(param_2 + 0xc) = iVar5;
        goto LAB_0c10b14e;
      }
      goto LAB_0c10b172;
    }
  }
  uVar4 = 0xfffffffe;
LAB_0c10b14e:
  FUN_0c126ba0(unaff_r6);
  return uVar4;
}


