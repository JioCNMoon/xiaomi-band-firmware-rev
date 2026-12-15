// FUN_0ca21b94 @ 0xca21b94  (thumb)

undefined4 FUN_0ca21b94(int param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  int iVar6;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0x9ba,0);
LAB_0ca21bfc:
    FUN_0ca3dfe4(0x2ccf9c48,0x9c0,unaff_r6);
LAB_0ca21c08:
    FUN_0ca3dfe4(0x2ccf9c48,0x9d9);
  }
  else {
    unaff_r6 = *(int *)(param_2 + 8);
    if (unaff_r6 == 0) goto LAB_0ca21bfc;
    FUN_0ca42594(unaff_r6);
    iVar6 = *(int *)(param_2 + 0xc) + -1;
    if (*(int *)(param_2 + 0xc) != 0) {
      iVar4 = *(int *)(unaff_r6 + 0x5c);
      iVar2 = *(int *)(iVar4 + iVar6 * 8);
      if (iVar2 != 0) {
        cVar1 = *(char *)(iVar2 + 0x18);
        if (cVar1 == '\0') {
          uVar3 = 4;
        }
        else if (cVar1 == '\x03') {
          uVar3 = 10;
        }
        else {
          uVar3 = 8;
        }
        uVar5 = 0;
        *param_3 = uVar3;
        FUN_0ca4ecfc(param_3 + 1,*(undefined4 *)(iVar4 + iVar6 * 8 + 4),0x61);
        *(int *)(param_2 + 0xc) = iVar6;
        goto LAB_0ca21be0;
      }
      goto LAB_0ca21c08;
    }
  }
  uVar5 = 0xfffffffe;
LAB_0ca21be0:
  FUN_0ca42720(unaff_r6);
  return uVar5;
}


