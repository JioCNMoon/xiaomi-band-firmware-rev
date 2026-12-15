// FUN_0c65b0ec @ 0xc65b0ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c65acd6) */
/* WARNING: Removing unreachable block (ram,0x0c65acfe) */

void FUN_0c65b0ec(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [56];
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  pbVar4 = (byte *)func_0x0c595db0(param_2);
  pcVar3 = pcRam20106c60;
  if ((pbVar4 == (byte *)0x0) || (*(int *)(pbVar4 + 4) == 0)) {
    uStack_30 = 0x2cdcb3b4;
    FUN_0ca4ef40(3,0,0x2cc571dc,0x2cc5646c);
    return;
  }
  func_0x0c595e30(pcRam20106c60 + 700,pbVar4 + 8,0x5c);
  if (pcVar3[0x10] != '\0') {
    bVar1 = *pbVar4;
    iVar6 = *(int *)(pbVar4 + 4);
    uStack_2c = (uint)(byte)pcVar3[0x11];
    uStack_30 = 0x2cdcb3a0;
    uStack_28 = (uint)bVar1;
    FUN_0ca4ef40(6,0,0x2cc571f4,0x2cc5646c);
    pcVar3 = pcRam20106c60;
    if (pcRam20106c60[0x11] == '\0') {
      func_0x0c596e18(pcRam20106c60 + 0x14,0,0x2a8);
      uVar5 = *(undefined4 *)(pcVar3 + 4);
      if (*pcVar3 != '\x01') {
        iVar6 = func_0x0c597210(uVar5,0);
        if (iVar6 == 0) {
          iVar6 = FUN_0c89e6c8(uVar5);
        }
        else {
          func_0x0c5972e8();
        }
        pcRam20106c60[0x13] = '\0';
        FUN_0c657d7c(iVar6);
        *pcRam20106c60 = '\x01';
      }
    }
    else if (bVar1 == 0) {
      func_0x0c596e18(pcRam20106c60 + 0x14,0,0x2a8);
      uVar5 = *(undefined4 *)(pcVar3 + 4);
      if (*pcVar3 != '\x02') {
        iVar6 = func_0x0c597210(uVar5,0);
        if (iVar6 == 0) {
          iVar6 = FUN_0c89e6c8(uVar5);
        }
        else {
          func_0x0c5972e8();
        }
        pcRam20106c60[0x13] = '\0';
        FUN_0c6581a0(iVar6);
        *pcRam20106c60 = '\x02';
      }
    }
    else if (iVar6 != 0) {
      func_0x0c595e30(pcRam20106c60 + 0x14,iVar6 + 8,0x2a8);
      if (*(char *)(iVar6 + 0x10b) != '\0') {
        uVar5 = *(undefined4 *)(pcVar3 + 4);
        cVar2 = pcRam20106c60[0x117];
        if ((*pcRam20106c60 == '\x03') && (pcRam20106c60[0x13] == cVar2)) {
          return;
        }
        iVar6 = func_0x0c597210(uVar5,0);
        if (iVar6 == 0) {
          FUN_0c89e6c8(uVar5);
          pcRam20106c60[0x13] = cVar2;
        }
        else {
          func_0x0c5972e8();
          pcRam20106c60[0x13] = cVar2;
        }
        uVar5 = FUN_0c89472c();
        FUN_0c895e70(uVar5,1);
        FUN_0c895e30(uVar5,0);
        FUN_0c899f04(uVar5,0);
        func_0x0c596e18(auStack_68,0,0x48);
        uStack_70 = 0xc65ae2d;
        uStack_6c = 0xc65ac59;
        FUN_0c894748(uVar5,&uStack_70);
        FUN_0c894cf0(uVar5);
        FUN_0c899f04(uVar5,1);
        *pcRam20106c60 = '\x03';
        return;
      }
      uVar5 = *(undefined4 *)(pcVar3 + 4);
      cVar2 = pcVar3[0x117];
      if (*pcVar3 != '\x02') {
        iVar6 = func_0x0c597210(uVar5);
        if (iVar6 == 0) {
          iVar6 = FUN_0c89e6c8(uVar5);
        }
        else {
          func_0x0c5972e8();
        }
        pcRam20106c60[0x13] = cVar2;
        FUN_0c6581a0(iVar6);
        *pcRam20106c60 = '\x02';
      }
    }
  }
  return;
}


