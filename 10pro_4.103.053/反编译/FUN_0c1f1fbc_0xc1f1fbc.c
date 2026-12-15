// FUN_0c1f1fbc @ 0xc1f1fbc  (thumb)

uint FUN_0c1f1fbc(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined1 auStack_228 [256];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 *puStack_108;
  uint uStack_104;
  undefined1 *puVar7;
  
  uVar8 = (uint)*(byte *)(param_2 + 1);
  pbVar2 = (byte *)*param_2;
  if (uVar8 < 5) {
    uVar9 = *(uint *)(uVar8 * 4 + 0x2cd7baec);
    if (uVar9 == 0) {
LAB_0c1f1fde:
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      uStack_11c = 0;
      if (pbVar2 == (byte *)0x0) {
        uVar8 = 0x811c9dc5;
      }
      else {
        uVar8 = 0x811c9dc5;
        bVar1 = *pbVar2;
        while (bVar1 != 0) {
          pbVar2 = pbVar2 + 1;
          uVar8 = (uVar8 ^ bVar1) * 0x1000193;
          bVar1 = *pbVar2;
        }
      }
      FUN_0ca46938(&uStack_128,0x10,0x2cbd31dc,uVar8);
      FUN_0ca4ef40(3,0,0x2cbd31e4,&uStack_128,*(undefined1 *)(param_2 + 1));
      return 0xffffffea;
    }
    if (uVar8 == 0) {
      uVar8 = FUN_0c54c764(pbVar2,0);
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      uVar11 = (ulonglong)uVar8;
    }
    else if (uVar8 == 4) {
      uVar11 = FUN_0c54ca70(pbVar2,param_2,0,0);
    }
    else {
      iVar3 = FUN_0c54c948(pbVar2,0);
      uVar11 = (ulonglong)iVar3;
      if (0xff < uVar9) {
        return 0xffffffea;
      }
    }
    puVar7 = auStack_228;
    do {
      puVar6 = puVar7 + 1;
      *puVar7 = (char)uVar11;
      uVar11 = uVar11 >> 8;
      puVar7 = puVar6;
    } while (auStack_228 + uVar9 != puVar6);
  }
  else if (uVar8 == 5) {
    iVar3 = FUN_0c54c588(pbVar2,&uStack_128,0x2ccef414);
    if (iVar3 < 0) {
      return 0xfffffffb;
    }
    uVar9 = iVar3 + 1;
    if (0xfe < uVar9) {
      uVar9 = 0xff;
    }
    func_0x0c595e30(auStack_228,&uStack_128,uVar9);
    auStack_228[uVar9 - 1] = 0;
  }
  else {
    if (uVar8 != 6) goto LAB_0c1f1fde;
    uVar9 = FUN_0c54cb34(pbVar2,auStack_228,0xff);
    if ((int)uVar9 < 0) {
      return uVar9;
    }
  }
  uVar10 = *param_2;
  func_0x0c596e18(&uStack_128,0,0x28);
  FUN_0ca4ee20(&uStack_128,uVar10,0x1f);
  puStack_108 = auStack_228;
  uStack_104 = uVar9;
  iVar3 = FUN_0ca27b7c(param_1,0x1511,&uStack_128);
  uStack_128 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  pbVar2 = (byte *)*param_2;
  if (iVar3 < 0) {
    if (pbVar2 == (byte *)0x0) {
      uVar8 = 0x811c9dc5;
    }
    else {
      uVar8 = 0x811c9dc5;
      bVar1 = *pbVar2;
      while (bVar1 != 0) {
        pbVar2 = pbVar2 + 1;
        uVar8 = (uVar8 ^ bVar1) * 0x1000193;
        bVar1 = *pbVar2;
      }
    }
    FUN_0ca46938(&uStack_128,0x10,0x2cbd31dc,uVar8);
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cbd320c,&uStack_128,uVar9,*puVar4);
    piVar5 = (int *)FUN_0ca40254();
    return -*piVar5;
  }
  if (pbVar2 == (byte *)0x0) {
    uVar8 = 0x811c9dc5;
  }
  else {
    uVar8 = 0x811c9dc5;
    bVar1 = *pbVar2;
    while (bVar1 != 0) {
      pbVar2 = pbVar2 + 1;
      uVar8 = (uVar8 ^ bVar1) * 0x1000193;
      bVar1 = *pbVar2;
    }
  }
  FUN_0ca46938(&uStack_128,0x10,0x2cbd31dc,uVar8);
  FUN_0ca4ef40(7,0,0x2cbd3240,&uStack_128,uVar9);
  return 0;
}


