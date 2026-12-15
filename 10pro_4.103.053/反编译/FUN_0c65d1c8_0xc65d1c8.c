// FUN_0c65d1c8 @ 0xc65d1c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65d1c8(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (pcRam20106c70[0xc] == '\0') {
    return;
  }
  pcVar2 = (char *)func_0x0c595db0(param_2);
  if ((pcVar2 == (char *)0x0) || (iVar4 = *(int *)(pcVar2 + 4), iVar4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc571dc,0x2cc5646c,_FUN_0c65d340);
    return;
  }
  cVar1 = *pcVar2;
  FUN_0ca4ef40(6,0,0x2cc571f4,0x2cc5646c,_FUN_0c65d32c,pcRam20106c70[0xd],cVar1);
  if (pcRam20106c70[0xd] == '\0') {
    (*pcRam200eadf8)(0x520008);
    pcVar2 = pcRam20106c70;
    pcVar3 = (char *)func_0x0c596e18(pcRam20106c70 + 0x10,0,0x2a8);
    if (pcVar2[0xd] == '\0') goto LAB_0c65d2e0;
    if (cVar1 == '\0') goto LAB_0c65d282;
  }
  else {
    if (cVar1 == '\0') {
      (*pcRam200eadf8)(0x520008);
      pcVar2 = pcRam20106c70;
      func_0x0c596e18(pcRam20106c70 + 0x10,0,0x2a8);
      if (pcVar2[0xd] != '\0') {
LAB_0c65d282:
        uVar5 = *(undefined4 *)(pcVar2 + 4);
        if (*pcVar2 == '\x02') {
          return;
        }
        iVar4 = func_0x0c597210(uVar5,0);
        if (iVar4 == 0) {
          iVar4 = FUN_0c89e6c8(uVar5);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c6581a0(iVar4);
        *pcRam20106c70 = '\x02';
        return;
      }
LAB_0c65d2e0:
      uVar5 = *(undefined4 *)(pcVar2 + 4);
      if (*pcVar2 == '\x01') {
        return;
      }
      iVar4 = func_0x0c597210(uVar5,0);
      if (iVar4 == 0) {
        iVar4 = FUN_0c89e6c8(uVar5);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657d7c(iVar4);
      *pcRam20106c70 = '\x01';
      return;
    }
    pcVar3 = pcRam20106c70 + 0x10;
    pcVar2 = pcRam20106c70;
  }
  func_0x0c595e30(pcVar3,iVar4 + 8,0x2a8);
  uVar5 = *(undefined4 *)(pcVar2 + 4);
  if (*pcVar2 != '\x03') {
    iVar4 = func_0x0c597210(uVar5,0);
    if (iVar4 == 0) {
      iVar4 = FUN_0c89e6c8(uVar5);
    }
    else {
      func_0x0c5972e8();
    }
    FUN_0c65ca04(iVar4);
    *pcRam20106c70 = '\x03';
  }
  return;
}


