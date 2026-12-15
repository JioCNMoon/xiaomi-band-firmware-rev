// FUN_0c9c7906 @ 0xc9c7906  (thumb)

undefined1 * FUN_0c9c7906(undefined1 *param_1,byte *param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  uint uVar5;
  bool bVar6;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  byte *pbStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  uint uStack_78;
  
  iStack_98 = param_4;
  iStack_94 = FUN_0c9c4dc0();
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar1 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar1 = param_2 + 1;
  }
  iVar2 = FUN_0ca29b30(pbVar1,auStack_80);
  if (iVar2 == -1) {
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
    iStack_94 = FUN_0c9c4d78();
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
      param_3[1] = iStack_94;
    }
    if (iVar2 != 0) {
      if ((iVar2 != 2) && (iVar2 != 0x14)) {
        uStack_84 = 0;
        uStack_90 = 0x2ccf51c4;
        iStack_98 = iVar2;
        piStack_8c = param_3;
        pbStack_88 = param_2;
        if (param_3 != (int *)0x0) {
          *param_3 = 0;
          iVar2 = FUN_0c9c4dc0();
          param_3[1] = iVar2;
        }
        FUN_0c9c5010(&uStack_90,&iStack_98,0x2ccf51d0);
        *param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0xffff;
        return param_1;
      }
      *param_1 = 0xff;
      *(undefined4 *)(param_1 + 4) = 0xffff;
      return param_1;
    }
  }
  else if (param_3 != (int *)0x0) {
    *param_3 = iStack_98;
    param_3[1] = iStack_94;
  }
  uVar5 = uStack_78 & 0xf000;
  if (uVar5 == 0xa000) {
    uVar4 = 3;
  }
  else if (uVar5 == 0x8000) {
    uVar4 = 1;
  }
  else if (uVar5 == 0x4000) {
    uVar4 = 2;
  }
  else if (uVar5 == 0x6000) {
    uVar4 = 4;
  }
  else if (uVar5 == 0x2000) {
    uVar4 = 5;
  }
  else if (uVar5 == 0x1000) {
    uVar4 = 6;
  }
  else {
    bVar6 = uVar5 != 0xc000;
    if (bVar6) {
      uVar5 = 8;
    }
    uVar4 = (undefined1)uVar5;
    if (!bVar6) {
      uVar4 = 7;
    }
  }
  *param_1 = uVar4;
  *(uint *)(param_1 + 4) = uStack_78 & 0xfff;
  return param_1;
}


