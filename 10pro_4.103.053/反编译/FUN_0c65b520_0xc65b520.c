// FUN_0c65b520 @ 0xc65b520  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c65b366) */

void FUN_0c65b520(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcStack_28;
  char *pcStack_24;
  
  pbVar6 = (byte *)func_0x0c595db0(param_2);
  pcVar4 = pcRam20106c64;
  if ((pbVar6 == (byte *)0x0) || (*(int *)(pbVar6 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc571dc,0x2cc5646c,0x2cdcb410);
    return;
  }
  func_0x0c595e30(pcRam20106c64 + 700,pbVar6 + 8,0x5c);
  func_0x0c595e30(pcVar4 + 0x14,*(int *)(pbVar6 + 4) + 8,0x2a8);
  if (pcVar4[0xc] != '\0') {
    bVar1 = *pbVar6;
    iVar8 = *(int *)(pbVar6 + 4);
    pcStack_28 = (char *)(uint)bVar1;
    FUN_0ca4ef40(6,0,0x2cc571f4,0x2cc5646c,0x2cdcb3f8,pcVar4[0xd]);
    pcVar4 = pcRam20106c64;
    if (pcRam20106c64[0xd] == '\0') {
      func_0x0c596e18(pcRam20106c64 + 0x14,0,0x2a8);
      uVar7 = *(undefined4 *)(pcVar4 + 4);
      uVar3 = *(undefined2 *)(pcVar4 + 0x2fd);
      if (*pcVar4 != '\x01') {
        pcVar4[0x10] = '\0';
        pcVar4[0x11] = '\0';
        pcVar4[0x12] = '\0';
        pcVar4[0x13] = '\0';
        iVar8 = func_0x0c597210(uVar7,0);
        if (iVar8 == 0) {
          iVar8 = FUN_0c89e6c8(uVar7);
        }
        else {
          func_0x0c5972e8();
        }
        *(undefined2 *)(pcRam20106c64 + 0xe) = uVar3;
        FUN_0c657d7c(iVar8);
        *pcRam20106c64 = '\x01';
      }
    }
    else if ((char *)(uint)bVar1 == (char *)0x0) {
      func_0x0c596e18(pcRam20106c64 + 0x14,0,0x2a8);
      uVar7 = *(undefined4 *)(pcVar4 + 4);
      uVar3 = *(undefined2 *)(pcVar4 + 0x2fd);
      if (*pcVar4 != '\x04') {
        pcVar4[0x10] = '\0';
        pcVar4[0x11] = '\0';
        pcVar4[0x12] = '\0';
        pcVar4[0x13] = '\0';
        iVar8 = func_0x0c597210(uVar7,0);
        if (iVar8 == 0) {
          iVar8 = FUN_0c89e6c8(uVar7);
        }
        else {
          func_0x0c5972e8();
        }
        *(undefined2 *)(pcRam20106c64 + 0xe) = uVar3;
        FUN_0c6581a0(iVar8);
        *pcRam20106c64 = '\x04';
      }
    }
    else if (iVar8 != 0) {
      func_0x0c595e30(pcRam20106c64 + 0x14,iVar8 + 8,0x2a8);
      if ((pcVar4[0x2fd] != '\0') || (pcVar4[0x2fe] != '\0')) {
        uVar7 = *(undefined4 *)(pcVar4 + 4);
        uVar2 = *(ushort *)(pcRam20106c64 + 0x2fd);
        if ((*pcRam20106c64 == '\x05') &&
           (((uint)(byte)pcRam20106c64[0xf] == ((uint)uVar2 << 0x17) >> 0x1f &&
            ((uint)(byte)pcRam20106c64[0xe] == (uVar2 & 1))))) {
          return;
        }
        pcVar4 = pcRam20106c64;
        pcVar4[0x10] = '\0';
        pcVar4[0x11] = '\0';
        pcVar4[0x12] = '\0';
        pcVar4[0x13] = '\0';
        iVar8 = func_0x0c597210(uVar7);
        if (iVar8 == 0) {
          FUN_0c89e6c8(uVar7);
        }
        else {
          func_0x0c5972e8();
        }
        *(ushort *)(pcRam20106c64 + 0xe) = uVar2;
        uVar7 = FUN_0c89472c();
        FUN_0c895e70(uVar7,1);
        FUN_0c895e30(uVar7,0);
        pcVar4 = pcRam20106c64;
        pcStack_28 = pcRam20106c64 + 0x14;
        pcStack_24 = pcRam20106c64 + 700;
        uVar5 = FUN_0c6587c4(uVar7,&pcStack_28);
        *(undefined4 *)(pcVar4 + 0x10) = uVar5;
        FUN_0c894cf0(uVar7);
        FUN_0c899f04(uVar7,1);
        *pcRam20106c64 = '\x05';
        return;
      }
      uVar7 = *(undefined4 *)(pcVar4 + 4);
      if (*pcVar4 != '\x03') {
        pcVar4[0x10] = '\0';
        pcVar4[0x11] = '\0';
        pcVar4[0x12] = '\0';
        pcVar4[0x13] = '\0';
        iVar8 = func_0x0c597210(uVar7);
        if (iVar8 == 0) {
          iVar8 = FUN_0c89e6c8(uVar7);
        }
        else {
          func_0x0c5972e8();
        }
        pcVar4 = pcRam20106c64;
        pcVar4[0xe] = '\0';
        pcVar4[0xf] = '\0';
        FUN_0c6582dc(iVar8);
        *pcRam20106c64 = '\x03';
      }
    }
  }
  return;
}


