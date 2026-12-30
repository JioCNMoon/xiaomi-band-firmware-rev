// FUN_0c237fdc @ 0xc237fdc  (thumb)

undefined4 FUN_0c237fdc(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  int *piStack_230;
  undefined4 uStack_22c;
  short sStack_228;
  undefined2 uStack_226;
  undefined1 auStack_224 [124];
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  pcVar9 = *(char **)(param_1 + 0x4c4);
  uVar7 = (uint)*(ushort *)(param_1 + 0x160);
  uVar10 = (uint)*(ushort *)(param_1 + 0x162);
  piStack_230 = (int *)0x0;
  if (pcVar9 == (char *)0x0) {
    if (uVar7 == 0) {
      return 0;
    }
    func_0x0c4c8980(&uStack_226,0,0x7e);
  }
  else {
    func_0x0c4c8980(&sStack_228,0,0x80);
    uVar3 = func_0x0c4c85b0(pcVar9);
    if (uVar3 < 0xff) {
      func_0x0c4c8980(auStack_128,0,0x100);
      if (((*pcVar9 == 'i') && (pcVar9[1] == 'f')) && (pcVar9[2] == '!')) {
        bVar2 = true;
        pcVar9 = pcVar9 + 3;
LAB_0c238046:
        iVar4 = func_0x0c4c85b0(pcVar9);
        iVar4 = FUN_0c13dab4(param_3,1,0x11,pcVar9,iVar4 + 1);
        if (iVar4 == 0) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb40dc8,pcVar9);
          }
          return 0;
        }
        iVar4 = FUN_0c250338(2,pcVar9,auStack_128,0x100);
        if (iVar4 == 1) {
          return 1;
        }
        if (iVar4 != 2) {
          if (iVar4 == 0) {
            if (bVar2) {
              FUN_0c23f74c(param_1,0x2cb40df4,pcVar9);
              return 0x2d;
            }
          }
          else if (bVar2) goto LAB_0c238236;
          goto LAB_0c23819c;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb40e14,pcVar9,auStack_128,2);
        }
      }
      else {
        iVar4 = FUN_0c130c48(0x2cb40dc0,pcVar9,5);
        if (iVar4 != 0) {
          bVar2 = false;
          goto LAB_0c238046;
        }
        pcVar9 = pcVar9 + 5;
LAB_0c23819c:
        uVar1 = *(undefined1 *)(param_2 + 0x310);
        *(undefined1 *)(param_2 + 0x310) = 1;
        iVar4 = FUN_0c249290(param_1,pcVar9,0x50,0,&piStack_230);
        if (iVar4 == 1) {
          FUN_0c234758(param_1,&piStack_230);
        }
        *(undefined1 *)(param_2 + 0x310) = uVar1;
        if (piStack_230 == (int *)0x0) {
LAB_0c238236:
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xf7;
          FUN_0c23f74c(param_1,0x2cb40e78,pcVar9);
          return 0x2d;
        }
        FUN_0c248f94(*piStack_230,auStack_128,0x100);
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb40e48,pcVar9,2,auStack_128,*(undefined4 *)(*piStack_230 + 4));
        }
        FUN_0c249584(param_1,piStack_230);
        if (*(int *)(*piStack_230 + 4) != 2) {
          return 1;
        }
      }
      iVar4 = FUN_0c128aa8(2,auStack_128,auStack_224);
      if (iVar4 < 1) {
        uVar6 = 0;
        goto LAB_0c23809a;
      }
    }
  }
  sStack_228 = 2;
  uStack_226 = FUN_0c12892c(uVar7);
  uVar6 = 0x10;
LAB_0c23809a:
  while( true ) {
    iVar4 = FUN_0c13d120(param_3,&sStack_228,uVar6);
    uVar10 = uVar10 - 1;
    if (-1 < iVar4) {
      uStack_22c = 0x80;
      func_0x0c4c8980(auStack_1a8,0);
      iVar4 = FUN_0c13d318(param_3,auStack_1a8,&uStack_22c);
      if (-1 < iVar4) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb40eb8,uVar7);
        }
        *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 0x40;
        return 0;
      }
      puVar5 = (undefined4 *)FUN_0c1245bc();
      uVar8 = *puVar5;
      *(undefined4 *)(param_1 + 0x8ac) = uVar8;
      uVar6 = FUN_0c2613d4(uVar8,auStack_128,0x100);
      FUN_0c23f74c(param_1,0x2cb40e90,uVar8,uVar6);
      return 0x2d;
    }
    uVar7 = uVar7 + 1 & 0xffff;
    if (((int)uVar10 < 1) || (uVar7 == 0)) break;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb40ec8,uVar7 - 1);
    }
    if (sStack_228 == 2) {
      uStack_226 = FUN_0c12893c(uVar7);
    }
  }
  puVar5 = (undefined4 *)FUN_0c1245bc();
  uVar8 = *puVar5;
  *(undefined4 *)(param_1 + 0x8ac) = uVar8;
  uVar6 = FUN_0c2613d4(uVar8,auStack_128,0x100);
  FUN_0c23f74c(param_1,0x2cb40ef4,uVar8,uVar6);
  return 0x2d;
}


