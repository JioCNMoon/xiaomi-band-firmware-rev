// FUN_0c53efe8 @ 0xc53efe8  (thumb)

void FUN_0c53efe8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  
  FUN_0c130d20(6,0x2cbcd894,0x2cbcdc44,0x2cd2fa24);
  if (*param_1 != '\0') {
    FUN_0c130d20(6,0x2cbcd8bc,0x2cbcdc44,0x2cd2fa24);
    return;
  }
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\x11') {
    if (pcVar2[1] == '\f') {
      if (*(short *)(pcVar2 + 2) != 0x13) {
        FUN_0c130d20(6,0x2cbcd8e4,0x2cbcdc44,0x2cd2fa24);
        return;
      }
      uVar6 = *(undefined4 *)(pcVar2 + 0x10);
      FUN_0c130d20(6,0x2cbcd90c,0x2cbcdc44,0x2cd2fa24,uVar6);
      iVar4 = 0x2cd30fd8;
      iVar3 = 0;
      iVar5 = 0;
      do {
        iVar1 = func_0x0c4c9518(iVar4,uVar6);
        if (iVar1 == 0) {
          iVar3 = iVar3 * 0x30;
          FUN_0c53ed18(*(undefined4 *)(iVar3 + 0x2cd30fd8),*(undefined4 *)(iVar3 + 0x2cd30fdc),
                       *(undefined4 *)(iVar3 + 0x2cd30fe0),*(undefined4 *)(iVar3 + 0x2cd30fe4),
                       *(undefined4 *)(iVar3 + 0x2cd30fe8),*(undefined4 *)(iVar3 + 0x2cd30fec),
                       *(undefined4 *)(iVar3 + 0x2cd30ff0),*(undefined4 *)(iVar3 + 0x2cd30ff4),
                       *(undefined4 *)(iVar3 + 0x2cd30ff8),*(undefined4 *)(iVar3 + 0x2cd30ffc),
                       *(undefined4 *)(iVar3 + 0x2cd31000),*(undefined4 *)(iVar3 + 0x2cd31004));
          func_0x0c4c8980(auStack_178,0,0x150);
          uStack_170 = 0xd;
          auStack_178[0] = 0x130c11;
          FUN_0c9e5204(auStack_178,0,0);
          FUN_0c130d20(6,0x2cbcd920,0x2cbcdc44,0x2cd2fa24,iVar4,iVar5 + 0x2cd30fe2);
          return;
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x30;
        iVar4 = iVar4 + 0x30;
      } while (iVar3 != 0x13d);
      goto LAB_0c53f100;
    }
  }
  else {
    FUN_0c124180(0x2cbcd638,0x47a,0);
  }
  FUN_0c124180(0x2cbcd638,0x47b,0);
LAB_0c53f100:
  func_0x0c4c8980(auStack_178,0,0x150);
  uStack_170 = 0xd;
  auStack_178[0] = 0x130c11;
  uStack_168 = 1;
  FUN_0c9e5204(auStack_178,0);
  FUN_0c130d20(6,0x2cbcd950,0x2cbcdc44,0x2cd2fa24);
  FUN_0c981584(0x3b0001,0,1);
  return;
}


