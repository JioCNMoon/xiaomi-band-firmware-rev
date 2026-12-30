// FUN_0c9f5e50 @ 0xc9f5e50  (thumb)

void FUN_0c9f5e50(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  int iStack_24c;
  undefined1 auStack_248 [258];
  char cStack_146;
  undefined1 auStack_6c [72];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = *(undefined4 *)(param_1 + 4);
  uStack_20 = *(undefined4 *)(param_1 + 8);
  puVar8 = (ushort *)(param_1 + 0x10);
  iVar4 = iRam200eb974;
  if (iRam200eb974 != 0x200eb970) {
    do {
      uVar6 = (uint)*puVar8;
      if (uVar6 != 0) {
        uVar7 = 0;
        iVar3 = *(int *)(param_1 + 0x14);
        do {
          iVar2 = func_0x0ca00a48(*(undefined4 *)(iVar3 + 4),iVar4 + 8);
          iVar3 = iVar3 + 0x84;
          if (iVar2 == 0) {
            if (uVar6 != uVar7) goto LAB_0c9f5ea4;
            break;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != uVar6);
      }
      if (iRam200eb94c != 0x200eb948) {
        iVar3 = iRam200eb94c;
        do {
          iVar2 = func_0x0ca00a48(iVar3 + 0x48,iVar4 + 8);
          if ((iVar2 == 0) && (*(code **)(iVar3 + 0x88) != (code *)0x0)) {
            (**(code **)(iVar3 + 0x88))(0,iVar4);
          }
          iVar3 = *(int *)(iVar3 + 4);
        } while (iVar3 != 0x200eb948);
      }
LAB_0c9f5ea4:
      piVar1 = (int *)(iVar4 + 4);
      iVar4 = *piVar1;
    } while (*piVar1 != 0x200eb970);
  }
  FUN_0c9f53d4(0x200eb970);
  for (iVar4 = iRam200eb97c; iVar4 != 0x200eb978; iVar4 = *(int *)(iVar4 + 4)) {
    FUN_0c130d20(6,0x2ccbc8d8,0x2cbf5f50,0x2cdc24a0,iVar4 + 8,iVar4 + 0x48);
    FUN_0c9f528c(0x200eb970,iVar4 + 8);
  }
  iVar4 = iRam200eb95c;
  if (*puVar8 != 0) {
    iVar3 = 0;
    iStack_24c = 0;
    do {
      puVar5 = (undefined1 *)(*(int *)(param_1 + 0x14) + iStack_24c);
      if (*(char *)(*(int *)(param_1 + 0x14) + iStack_24c) == '\b') {
        FUN_0c130d20(6,0x2ccbc8fc,0x2cbf5f50,0x2cdc24a0,*(undefined4 *)(puVar5 + 4),
                     *(undefined4 *)(puVar5 + 8),8,*(undefined4 *)(puVar5 + 0x7c),
                     *(undefined4 *)(puVar5 + 0x78));
      }
      else {
        func_0x0ca00c08(auStack_248,0,0x220);
        FUN_0c9f5838(auStack_248,puVar5);
        FUN_0c9f528c(0x200eb970,auStack_248);
        if (cStack_146 == '\b') {
          FUN_0c130d20(6,0x2ccbc938,0x2cbf5f50,0x2cdc24a0,*(undefined4 *)(puVar5 + 4),
                       *(undefined4 *)(puVar5 + 8),*puVar5,*(undefined4 *)(puVar5 + 0x7c),auStack_6c
                      );
          iVar4 = FUN_0c9f555c(auStack_6c);
          if (iVar4 == 0) {
            FUN_0c9f4d04(auStack_248);
          }
        }
        else {
          FUN_0c130d20(6,0x2ccbc83c,0x2cbf5f50,0x2cdc24a0,*(undefined4 *)(puVar5 + 4),
                       *(undefined4 *)(puVar5 + 8),*(undefined4 *)(puVar5 + 0x80),*puVar5,
                       *(undefined4 *)(puVar5 + 0x7c));
        }
      }
      iVar3 = iVar3 + 1;
      iStack_24c = iStack_24c + 0x84;
      iVar4 = iRam200eb95c;
    } while (iVar3 < (int)(uint)*puVar8);
  }
  do {
    if (iVar4 == 0x200eb958) {
      return;
    }
    while (*(code **)(iVar4 + 0x48) == (code *)0x0) {
      iVar4 = *(int *)(iVar4 + 4);
      if (iVar4 == 0x200eb958) {
        return;
      }
    }
    (**(code **)(iVar4 + 0x48))(uRam20141111,0x200eb970);
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
}


