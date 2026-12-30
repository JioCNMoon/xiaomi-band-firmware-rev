// FUN_0c2349ac @ 0xc2349ac  (thumb)

undefined4 FUN_0c2349ac(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  puVar5 = *(undefined4 **)(param_1 + 0x92c);
  *param_4 = 0;
  func_0x0c4c8980(&iStack_48,0,0x20);
  iStack_44 = 2;
  if (*(char *)(*(int *)(param_1 + 0x18) + 0x30f) == '\x03') {
    iStack_40 = 1;
  }
  else {
    iStack_40 = 2;
  }
  wxpay_bind_success(&uStack_58);
  *puVar5 = uStack_58;
  puVar5[1] = uStack_54;
  puVar5[2] = uStack_50;
  puVar5[3] = uStack_4c;
  piVar2 = (int *)(*pcRam200c9ae0)(1,0x58);
  *(int **)(param_1 + 0x928) = piVar2;
  if (piVar2 != (int *)0x0) {
    *(int *)(param_1 + 0x930) = param_3;
    *(byte *)(param_1 + 0x938) = *(byte *)(param_1 + 0x938) & 0xfe;
    *(undefined4 *)(param_1 + 0x934) = 0;
    *(undefined4 *)(param_1 + 0x924) = 0;
    piVar6 = piVar2 + 4;
    *piVar2 = 0;
    func_0x0c4c8980(piVar6,0,0x48);
    piVar2[6] = param_3;
    piVar2[0x15] = (int)piVar2;
    piVar2[5] = 1;
    pcVar1 = pcRam200c9af0;
    piVar2[0xd] = iStack_48;
    piVar2[0xe] = iStack_44;
    piVar2[0xf] = iStack_40;
    piVar2[0x10] = iStack_3c;
    piVar2[0x11] = iStack_38;
    piVar2[0x12] = iStack_34;
    piVar2[0x13] = iStack_30;
    piVar2[0x14] = iStack_2c;
    iVar3 = (*pcVar1)(0x1c);
    piVar2[4] = iVar3;
    if (iVar3 == 0) {
      if (piVar2[9] != -1) {
LAB_0c234ad8:
        FUN_0c0f9e48();
        piVar2[9] = -1;
        goto LAB_0c234ae2;
      }
    }
    else {
      FUN_0c144db4(iVar3,0);
      iVar3 = FUN_0c10ae74(1,1,0,piVar2 + 9);
      pcVar1 = pcRam200c9ae4;
      if (iVar3 < 0) {
        piVar2[9] = -1;
        piVar2[10] = -1;
      }
      else {
        piVar2[0xb] = 0;
        iVar3 = (*pcVar1)(param_2);
        piVar2[7] = iVar3;
        if (iVar3 != 0) {
          (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x920));
          iVar3 = (*pcRam200c9ae4)(param_2);
          *(int *)(param_1 + 0x920) = iVar3;
          if (iVar3 == 0) {
            uVar4 = 0xc;
          }
          else {
            piVar2[5] = 0;
            iVar3 = FUN_0c23f604(&UNK_0c2f4549,piVar6);
            *piVar2 = iVar3;
            if (iVar3 != 0) {
              *param_4 = 1;
              return 0;
            }
            piVar2[5] = 1;
            puVar5 = (undefined4 *)FUN_0c1245bc();
            uVar4 = *puVar5;
          }
          FUN_0c2344a4(param_1 + 0x920);
          goto LAB_0c234b22;
        }
        if (piVar2[9] != -1) goto LAB_0c234ad8;
      }
LAB_0c234ae2:
      if (piVar2[4] != 0) {
        FUN_0c144de4();
        (*pcRam200c9aec)(piVar2[4]);
      }
    }
    (*pcRam200c9aec)(piVar2[7]);
    if (piVar2[0xc] != 0) {
      FUN_0c23e600();
    }
    if (piVar2[10] != -1) {
      FUN_0c0f9e48();
    }
    func_0x0c4c8980(piVar6,0,0x48);
    pcVar1 = pcRam200c9aec;
    *(undefined4 *)(param_1 + 0x928) = 0;
    (*pcVar1)(piVar2);
  }
  uVar4 = 0xc;
LAB_0c234b22:
  puVar5 = (undefined4 *)FUN_0c1245bc();
  *puVar5 = uVar4;
  FUN_0c23f74c(param_1,0x2cb405b4);
  return 0;
}


