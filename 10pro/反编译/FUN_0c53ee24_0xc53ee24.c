// FUN_0c53ee24 @ 0xc53ee24  (thumb)

void FUN_0c53ee24(char *param_1)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_1a4 [6];
  undefined2 uStack_19e;
  undefined1 auStack_178 [4];
  undefined4 uStack_174;
  
  FUN_0c130d20(6,0x2cbcd7d0,0x2cbcdc44,0x2cd2fa44);
  if (*param_1 != '\0') {
    FUN_0c130d20(6,0x2cbcd7f8,0x2cbcdc44,0x2cd2fa44);
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x18);
  if (*pcVar3 == '\x11') {
    if (pcVar3[1] == '\r') {
      if (*(short *)(pcVar3 + 2) != 0x13) {
        FUN_0c130d20(6,0x2cbcd820,0x2cbcdc44,0x2cd2fa44);
        return;
      }
      uVar1 = *(ushort *)(pcVar3 + 0x10);
      if (uVar1 != 0) {
        puVar8 = (undefined4 *)(*(int *)(pcVar3 + 0x14) + -4);
        uVar7 = 0;
        do {
          iVar5 = 0;
          puVar8 = puVar8 + 1;
          FUN_0c130d20(6,0x2cbcd848,0x2cbcdc44,0x2cd2fa44,uVar7,*puVar8);
          iVar9 = 0;
          iVar4 = 0x2cd30fd8;
          uVar6 = *puVar8;
          do {
            iVar2 = func_0x0c4c9518(iVar4,uVar6);
            if (iVar2 == 0) {
              iVar9 = iVar9 * 0x30;
              FUN_0c53ed18(*(undefined4 *)(iVar9 + 0x2cd30fd8),*(undefined4 *)(iVar9 + 0x2cd30fdc),
                           *(undefined4 *)(iVar9 + 0x2cd30fe0),*(undefined4 *)(iVar9 + 0x2cd30fe4),
                           *(undefined4 *)(iVar9 + 0x2cd30fe8),*(undefined4 *)(iVar9 + 0x2cd30fec),
                           *(undefined4 *)(iVar9 + 0x2cd30ff0),*(undefined4 *)(iVar9 + 0x2cd30ff4),
                           *(undefined4 *)(iVar9 + 0x2cd30ff8),*(undefined4 *)(iVar9 + 0x2cd30ffc),
                           *(undefined4 *)(iVar9 + 0x2cd31000),*(undefined4 *)(iVar9 + 0x2cd31004));
              FUN_0c130d20(6,0x2cbcd864,0x2cbcdc44,0x2cd2fa44,iVar4,iVar5 + 0x2cd30fe2);
              uVar6 = FUN_0c5403d8();
              iVar9 = func_0x0c4c9518(uVar6,iVar5 + 0x2cd30fe2);
              if (iVar9 == 0) {
                func_0x0c4c8980(auStack_1a4,0,0x2c);
                uStack_19e = 0x3b;
                (*pcRam200eb6e4)(auStack_1a4);
                func_0x0c4c8980(auStack_178,0,0x2c);
                uStack_174 = 0x3b0002;
                (*pcRam200eb6e0)(auStack_178);
              }
              break;
            }
            iVar9 = iVar9 + 1;
            iVar4 = iVar4 + 0x30;
            iVar5 = iVar5 + 0x30;
          } while (iVar9 != 0x13d);
          uVar7 = uVar7 + 1;
        } while (uVar1 != uVar7);
      }
      goto LAB_0c53ef0a;
    }
  }
  else {
    FUN_0c124180(0x2cbcd638,0x4bd);
  }
  FUN_0c124180(0x2cbcd638,0x4be);
LAB_0c53ef0a:
  puVar8 = (undefined4 *)func_0x0c4c8980(auStack_178,0,0x150);
  *puVar8 = 0x130d11;
  *(undefined2 *)(puVar8 + 2) = 0xd;
  FUN_0c9e5204(puVar8,0);
  FUN_0c981584(0x3b0001,0,1);
  return;
}


