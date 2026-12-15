// FUN_0c65aaa4 @ 0xc65aaa4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c65a880) */

void FUN_0c65aaa4(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcStack_28;
  char *pcStack_24;
  
  pbVar9 = (byte *)func_0x0c595db0(param_2);
  pcVar5 = pcRam20106c5c;
  if ((pbVar9 == (byte *)0x0) || (*(int *)(pbVar9 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc571dc,0x2cc5646c,0x2cdcb340);
    return;
  }
  func_0x0c595e30(pcRam20106c5c + 0x2c8,pbVar9 + 8,0x5c);
  if (pcVar5[0x10] != '\0') {
    bVar2 = *pbVar9;
    iVar11 = *(int *)(pbVar9 + 4);
    pcStack_28 = (char *)(uint)bVar2;
    FUN_0ca4ef40(6,0,0x2cc571f4,0x2cc5646c,0x2cdcb32c,pcVar5[0x11]);
    pcVar5 = pcRam20106c5c;
    if (pcRam20106c5c[0x11] == '\0') {
      func_0x0c596e18(pcRam20106c5c + 0x20,0,0x2a8);
      uVar10 = *(undefined4 *)(pcVar5 + 4);
      uVar4 = *(undefined2 *)(pcVar5 + 0x309);
      if (*pcVar5 != '\x01') {
        pcVar5[0x18] = '\0';
        pcVar5[0x19] = '\0';
        pcVar5[0x1a] = '\0';
        pcVar5[0x1b] = '\0';
        pcVar5[0x1c] = '\0';
        pcVar5[0x1d] = '\0';
        pcVar5[0x1e] = '\0';
        pcVar5[0x1f] = '\0';
        iVar11 = func_0x0c597210(uVar10,0);
        if (iVar11 == 0) {
          iVar11 = FUN_0c89e6c8(uVar10);
        }
        else {
          func_0x0c5972e8();
        }
        pcVar5 = pcRam20106c5c;
        pcRam20106c5c[0x15] = '\0';
        *(undefined2 *)(pcVar5 + 0x13) = uVar4;
        FUN_0c657d7c(iVar11);
        *pcRam20106c5c = '\x01';
      }
    }
    else if ((char *)(uint)bVar2 == (char *)0x0) {
      func_0x0c596e18(pcRam20106c5c + 0x20,0,0x2a8);
      uVar10 = *(undefined4 *)(pcVar5 + 4);
      uVar4 = *(undefined2 *)(pcVar5 + 0x309);
      if (*pcVar5 != '\x04') {
        pcVar5[0x18] = '\0';
        pcVar5[0x19] = '\0';
        pcVar5[0x1a] = '\0';
        pcVar5[0x1b] = '\0';
        pcVar5[0x1c] = '\0';
        pcVar5[0x1d] = '\0';
        pcVar5[0x1e] = '\0';
        pcVar5[0x1f] = '\0';
        iVar11 = func_0x0c597210(uVar10,0);
        if (iVar11 == 0) {
          iVar11 = FUN_0c89e6c8(uVar10);
        }
        else {
          func_0x0c5972e8();
        }
        pcVar5 = pcRam20106c5c;
        pcRam20106c5c[0x15] = '\0';
        *(undefined2 *)(pcVar5 + 0x13) = uVar4;
        FUN_0c6581a0(iVar11);
        *pcRam20106c5c = '\x04';
      }
    }
    else if (iVar11 != 0) {
      func_0x0c595e30(pcRam20106c5c + 0x20,iVar11 + 8,0x2a8);
      if (((pcVar5[0x123] != '\0') || (pcVar5[0x309] != '\0')) || (pcVar5[0x30a] != '\0')) {
        uVar10 = *(undefined4 *)(pcVar5 + 4);
        cVar1 = pcRam20106c5c[0x123];
        uVar3 = *(ushort *)(pcRam20106c5c + 0x309);
        if (((*pcRam20106c5c == '\x05') && (pcRam20106c5c[0x15] == cVar1)) &&
           (((uint)(byte)pcRam20106c5c[0x14] == ((uint)uVar3 << 0x17) >> 0x1f &&
            ((uint)(byte)pcRam20106c5c[0x13] == (uVar3 & 1))))) {
          return;
        }
        pcVar5 = pcRam20106c5c;
        pcVar5[0x18] = '\0';
        pcVar5[0x19] = '\0';
        pcVar5[0x1a] = '\0';
        pcVar5[0x1b] = '\0';
        pcVar5[0x1c] = '\0';
        pcVar5[0x1d] = '\0';
        pcVar5[0x1e] = '\0';
        pcVar5[0x1f] = '\0';
        iVar11 = func_0x0c597210(uVar10);
        if (iVar11 == 0) {
          FUN_0c89e6c8(uVar10);
        }
        else {
          func_0x0c5972e8();
        }
        pcVar5 = pcRam20106c5c;
        *(ushort *)(pcRam20106c5c + 0x13) = uVar3;
        pcVar5[0x15] = cVar1;
        uVar10 = FUN_0c89472c();
        FUN_0c895e70(uVar10,1);
        FUN_0c895e30(uVar10,0);
        pcVar5 = pcRam20106c5c;
        if (pcRam20106c5c[0x123] != '\0') {
          pcStack_28 = *(char **)(pcRam20106c5c + 8);
          pcStack_24 = pcRam20106c5c + 0x20;
          uVar8 = FUN_0c658b58(uVar10,&pcStack_28);
          *(undefined4 *)(pcVar5 + 0x18) = uVar8;
        }
        pcVar5 = pcRam20106c5c;
        if ((pcRam20106c5c[0x13] != '\0') || (pcRam20106c5c[0x14] != '\0')) {
          pcStack_28 = pcRam20106c5c + 0x20;
          pcStack_24 = pcRam20106c5c + 0x2c8;
          uVar8 = FUN_0c6587c4(uVar10,&pcStack_28);
          *(undefined4 *)(pcVar5 + 0x1c) = uVar8;
        }
        FUN_0c894cf0(uVar10);
        iVar11 = FUN_0c65847c(uVar10);
        iVar6 = FUN_0c899f14(uVar10);
        if (iVar11 != 0) {
          iVar7 = FUN_0c8860e8(iVar11);
          if (iVar7 == iVar6 + -1) {
            func_0x0c596cf0(iVar11,1);
          }
          else {
            func_0x0c5964b8();
          }
        }
        func_0x0c595e50(uVar10,0xc65a891,0xe,uVar10);
        FUN_0c899f04(uVar10,1);
        *pcRam20106c5c = '\x05';
        return;
      }
      uVar10 = *(undefined4 *)(pcVar5 + 4);
      if (*pcVar5 != '\x03') {
        pcVar5[0x18] = '\0';
        pcVar5[0x19] = '\0';
        pcVar5[0x1a] = '\0';
        pcVar5[0x1b] = '\0';
        pcVar5[0x1c] = '\0';
        pcVar5[0x1d] = '\0';
        pcVar5[0x1e] = '\0';
        pcVar5[0x1f] = '\0';
        iVar11 = func_0x0c597210(uVar10);
        if (iVar11 == 0) {
          iVar11 = FUN_0c89e6c8(uVar10);
        }
        else {
          func_0x0c5972e8();
        }
        pcVar5 = pcRam20106c5c;
        pcVar5[0x13] = '\0';
        pcVar5[0x14] = '\0';
        pcVar5[0x15] = '\0';
        FUN_0c6582dc(iVar11);
        *pcRam20106c5c = '\x03';
      }
    }
  }
  return;
}


