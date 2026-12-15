// FUN_0c912b54 @ 0xc912b54  (thumb)

void FUN_0c912b54(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  int unaff_r4;
  int *unaff_r7;
  int *piVar8;
  undefined4 uVar9;
  int in_lr;
  undefined8 uVar10;
  int iStack_10;
  
  piVar8 = &iStack_10;
  iStack_10 = param_4;
  if (param_4 == 0) {
    in_lr = 0xc912bab;
    uVar10 = FUN_0ca3dfe4(0x2ccda69c,0x39,0);
    pbVar4 = (byte *)((ulonglong)uVar10 >> 0x20);
    puVar3 = (undefined4 *)uVar10;
    uVar9 = *(undefined4 *)(pbVar4 + 0x10);
    uVar5 = puVar3[1];
    uVar6 = puVar3[2];
    *(undefined4 *)(pbVar4 + 0x14) = *puVar3;
    *(undefined4 *)(pbVar4 + 0x18) = uVar5;
    *(undefined4 *)(pbVar4 + 0x1c) = uVar6;
    FUN_0c91315c(*(undefined4 *)(pbVar4 + 0xc));
    iVar1 = FUN_0c286518(uVar9,*(undefined4 *)((uint)*pbVar4 * 4 + 0x2ce0693c),*puVar3,0xc912b55,
                         pbVar4);
    if ((iVar1 == 0) || (*(undefined1 **)(pbVar4 + 0x14) == (undefined1 *)0x0)) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccda6d4,0x2cbccee0,0x2ce068f8,
                 *(undefined4 *)((uint)*pbVar4 * 4 + 0x2ce0693c),iVar1,
                 **(undefined1 **)(pbVar4 + 0x14));
    if (*(code **)(pbVar4 + 0x18) != (code *)0x0) {
      (**(code **)(pbVar4 + 0x18))
                (*(undefined4 *)(pbVar4 + 0x14),iVar1,*(undefined4 *)(pbVar4 + 0x1c));
    }
    if (*(int *)(pbVar4 + 0x14) != 0) {
      FUN_0c91316c();
    }
    iVar1 = 0;
    pbVar4[0x14] = 0;
    pbVar4[0x15] = 0;
    pbVar4[0x16] = 0;
    pbVar4[0x17] = 0;
    pbVar4[0x18] = 0;
    pbVar4[0x19] = 0;
    pbVar4[0x1a] = 0;
    pbVar4[0x1b] = 0;
    pbVar4[0x1c] = 0;
    pbVar4[0x1d] = 0;
    pbVar4[0x1e] = 0;
    pbVar4[0x1f] = 0;
    iVar2 = *(int *)(pbVar4 + 0xc);
    register0x00000054 = (BADSPACEBASE *)&iStack_10;
    unaff_r4 = 0;
    goto FUN_0c91311c;
  }
  iVar1 = *(int *)(param_4 + 0x14);
  if (iVar1 == 0) {
    pcVar7 = *(code **)(param_4 + 0x18);
    if (pcVar7 != (code *)0x0) goto LAB_0c912b6c;
  }
  else {
    if (param_3 == 0) {
      pcVar7 = *(code **)(param_4 + 0x18);
      if (pcVar7 != (code *)0x0) goto LAB_0c912b6c;
    }
    else {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_3 + 8);
      pcVar7 = *(code **)(param_4 + 0x18);
      if (pcVar7 != (code *)0x0) {
        iVar1 = *(int *)(param_4 + 0x14);
LAB_0c912b6c:
        (*pcVar7)(iVar1,param_2,*(undefined4 *)(param_4 + 0x1c));
      }
      if (*(int *)(param_4 + 0x14) == 0) goto LAB_0c912b78;
    }
    FUN_0c91316c();
  }
LAB_0c912b78:
  *(undefined4 *)(param_4 + 0x14) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  iVar2 = *(int *)(param_4 + 0xc);
  iVar1 = iStack_10;
  piVar8 = unaff_r7;
FUN_0c91311c:
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = piVar8;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r4;
  iVar1 = FUN_0c279504(iVar2 + 8,1,&UNK_0c912fc9,iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x2ce06974;
    FUN_0ca4ef40(3,0,0x2ccda880,0x2cbccee0);
    return;
  }
  return;
}


