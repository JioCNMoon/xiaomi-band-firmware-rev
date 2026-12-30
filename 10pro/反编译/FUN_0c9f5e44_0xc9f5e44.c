// FUN_0c9f5e44 @ 0xc9f5e44  (thumb)

void FUN_0c9f5e44(ushort *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  ushort *unaff_r5;
  undefined1 *unaff_r7;
  uint uVar5;
  int unaff_r9;
  int unaff_r10;
  uint uVar6;
  undefined1 auStack_268 [580];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_1 == (ushort *)0x0) {
    param_1 = unaff_r5;
    if (sRam00000026 == 0) {
      param_1 = (ushort *)0x1e;
      uStack_20 = uRam00000016;
      uStack_24 = uRam00000012;
      register0x00000054 = (BADSPACEBASE *)auStack_268;
      param_4 = 0x200eb970;
      goto LAB_0c9f5e5e;
    }
  }
  else {
LAB_0c9f5e5e:
    unaff_r9 = *(int *)(param_4 + 4);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + 0x18);
    if (unaff_r9 == param_4) goto LAB_0c9f5eae;
    unaff_r10 = 0x200eb948;
  }
  do {
    uVar5 = (uint)*param_1;
    if (uVar5 != 0) {
      uVar6 = 0;
      iVar3 = *(int *)(param_1 + 2);
      do {
        iVar2 = func_0x0ca00a48(*(undefined4 *)(iVar3 + 4),unaff_r9 + 8);
        iVar3 = iVar3 + 0x84;
        if (iVar2 == 0) {
          if (uVar5 != uVar6) goto LAB_0c9f5ea4;
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar5);
    }
    iVar3 = *(int *)(unaff_r10 + 4);
    if (iVar3 != unaff_r10) {
      do {
        iVar2 = func_0x0ca00a48(iVar3 + 0x48,unaff_r9 + 8);
        if ((iVar2 == 0) && (*(code **)(iVar3 + 0x88) != (code *)0x0)) {
          (**(code **)(iVar3 + 0x88))(0,unaff_r9);
        }
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar3 != unaff_r10);
    }
LAB_0c9f5ea4:
    unaff_r9 = *(int *)(unaff_r9 + 4);
  } while (unaff_r9 != 0x200eb970);
LAB_0c9f5eae:
  FUN_0c9f53d4(0x200eb970);
  for (iVar3 = iRam200eb97c; iVar3 != 0x200eb978; iVar3 = *(int *)(iVar3 + 4)) {
    *(int *)register0x00000054 = iVar3 + 8;
    *(int *)((int)register0x00000054 + 4) = iVar3 + 0x48;
    FUN_0c130d20(6,0x2ccbc8d8,0x2cbf5f50,0x2cdc24a0);
    FUN_0c9f528c(0x200eb970,iVar3 + 8);
  }
  iVar3 = iRam200eb95c;
  if (*param_1 != 0) {
    iVar2 = 0;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    do {
      pbVar4 = (byte *)(*(int *)(param_1 + 2) + *(int *)(unaff_r7 + 4));
      if (*(char *)(*(int *)(param_1 + 2) + *(int *)(unaff_r7 + 4)) == '\b') {
        *(int *)((int)register0x00000054 + 0x10) = *(int *)(pbVar4 + 0x78);
        iVar3 = *(int *)(pbVar4 + 0x7c);
        *(int *)((int)register0x00000054 + 8) = 8;
        *(int *)((int)register0x00000054 + 0xc) = iVar3;
        *(int *)((int)register0x00000054 + 4) = *(int *)(pbVar4 + 8);
        *(undefined4 *)register0x00000054 = *(undefined4 *)(pbVar4 + 4);
        FUN_0c130d20(6,0x2ccbc8fc,0x2cbf5f50,0x2cdc24a0);
      }
      else {
        func_0x0ca00c08(unaff_r7 + 8,0,0x220);
        FUN_0c9f5838(unaff_r7 + 8,pbVar4);
        FUN_0c9f528c(0x200eb970,unaff_r7 + 8);
        if (unaff_r7[0x10a] == '\b') {
          *(undefined1 **)((int)register0x00000054 + 0x10) = unaff_r7 + 0x1e4;
          *(int *)((int)register0x00000054 + 0xc) = *(int *)(pbVar4 + 0x7c);
          *(uint *)((int)register0x00000054 + 8) = (uint)*pbVar4;
          *(int *)((int)register0x00000054 + 4) = *(int *)(pbVar4 + 8);
          *(undefined4 *)register0x00000054 = *(undefined4 *)(pbVar4 + 4);
          FUN_0c130d20(6,0x2ccbc938,0x2cbf5f50,0x2cdc24a0);
          iVar3 = FUN_0c9f555c(unaff_r7 + 0x1e4);
          if (iVar3 == 0) {
            FUN_0c9f4d04(unaff_r7 + 8);
          }
        }
        else {
          *(int *)((int)register0x00000054 + 0x10) = *(int *)(pbVar4 + 0x7c);
          *(uint *)((int)register0x00000054 + 0xc) = (uint)*pbVar4;
          *(int *)((int)register0x00000054 + 8) = *(int *)(pbVar4 + 0x80);
          *(int *)((int)register0x00000054 + 4) = *(int *)(pbVar4 + 8);
          *(undefined4 *)register0x00000054 = *(undefined4 *)(pbVar4 + 4);
          FUN_0c130d20(6,0x2ccbc83c,0x2cbf5f50,0x2cdc24a0);
        }
      }
      uVar1 = *param_1;
      iVar2 = iVar2 + 1;
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 0x84;
      iVar3 = iRam200eb95c;
    } while (iVar2 < (int)(uint)uVar1);
  }
  do {
    if (iVar3 == 0x200eb958) {
      return;
    }
    while (*(code **)(iVar3 + 0x48) == (code *)0x0) {
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 == 0x200eb958) {
        return;
      }
    }
    (**(code **)(iVar3 + 0x48))(uRam20141111,0x200eb970);
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


