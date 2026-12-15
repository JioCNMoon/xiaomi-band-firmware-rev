// FUN_0ca21b14 @ 0xca21b14  (thumb)

int FUN_0ca21b14(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r6;
  uint uVar8;
  undefined8 uVar9;
  undefined4 in_stack_00000100;
  
  if (-1 < param_4) {
    iVar7 = *(int *)(param_1 + 0x14);
    iVar2 = FUN_0ca42594(iVar7);
    if (-1 < iVar2) {
      uVar8 = *(uint *)(iVar7 + 0x5c);
      if ((param_4 != 0 || uVar8 != param_3) && (iVar2 = FUN_0ca21ac0(iVar7,param_3), -1 < iVar2)) {
        if (-param_4 < (int)(uint)(uVar8 < param_3)) {
          func_0x0cbbb510(*(int *)(iVar7 + 0x60) + uVar8,0,param_3 - uVar8);
        }
        FUN_0ca61a5c(1,iVar7 + 0x38);
        FUN_0ca61a5c(1,iVar7 + 0x48);
        iVar2 = 0;
      }
      FUN_0ca42720(iVar7);
    }
    return iVar2;
  }
  puVar3 = (undefined1 *)0x0;
  uVar9 = FUN_0ca3dfe4(0x2ccf9c48,0x91a);
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  if (((int)uVar9 == 0) || (iVar2 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0x9ba,0);
LAB_0ca21bfc:
    FUN_0ca3dfe4(0x2ccf9c48,0x9c0,unaff_r6);
LAB_0ca21c08:
    FUN_0ca3dfe4(0x2ccf9c48,0x9d9);
  }
  else {
    unaff_r6 = *(int *)(iVar2 + 8);
    if (unaff_r6 == 0) goto LAB_0ca21bfc;
    FUN_0ca42594(unaff_r6);
    iVar7 = *(int *)(iVar2 + 0xc) + -1;
    if (*(int *)(iVar2 + 0xc) != 0) {
      iVar6 = *(int *)(unaff_r6 + 0x5c);
      iVar4 = *(int *)(iVar6 + iVar7 * 8);
      if (iVar4 != 0) {
        cVar1 = *(char *)(iVar4 + 0x18);
        if (cVar1 == '\0') {
          uVar5 = 4;
        }
        else if (cVar1 == '\x03') {
          uVar5 = 10;
        }
        else {
          uVar5 = 8;
        }
        iVar4 = 0;
        *puVar3 = uVar5;
        FUN_0ca4ecfc(puVar3 + 1,*(undefined4 *)(iVar6 + iVar7 * 8 + 4),0x61,uVar5,in_stack_00000100)
        ;
        *(int *)(iVar2 + 0xc) = iVar7;
        goto LAB_0ca21be0;
      }
      goto LAB_0ca21c08;
    }
  }
  iVar4 = -2;
LAB_0ca21be0:
  FUN_0ca42720(unaff_r6);
  return iVar4;
}


