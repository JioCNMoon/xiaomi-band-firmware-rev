// FUN_0c3645b8 @ 0xc3645b8  (thumb)

undefined4 FUN_0c3645b8(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 auStack_48 [40];
  
  iVar2 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  func_0x0c596e18(auStack_48,0,0x28);
  if (cRam20102d60 == '\0') {
    return 0;
  }
  piVar1 = piRam20102d74;
  if (piRam20102d74 == (int *)0x20102d74) {
    FUN_0ca46bb8(0x2cc0006c);
    piVar1 = piRam20102d6c;
    if (piRam20102d6c != (int *)0x20102d6c) {
      do {
        FUN_0c347c04((int)piVar1 + 0x25,&uStack_5c);
        iVar2 = iVar2 + 1;
        FUN_0ca4688c(0x2cc00084,iVar2,(short)piVar1[0xc],&uStack_5c,(char)piVar1[0x1c],
                     (int)(short)piVar1[0xb],auStack_48,(short)piVar1[0x12],
                     *(undefined2 *)((int)piVar1 + 0x2e),piVar1 + 0x13,piVar1[0x19],piVar1[0x1a]);
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x20102d6c);
      return 0;
    }
  }
  else {
    do {
      piVar3 = piVar1 + 3;
      iVar2 = iVar2 + 1;
      FUN_0c3483cc(piVar3,auStack_48,0x28);
      FUN_0ca4688c(0x2cc0004c,iVar2,(short)piVar1[2],auStack_48);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x20102d74);
    if (piRam20102d6c != (int *)0x20102d6c) {
      iVar2 = 0;
      piVar1 = piRam20102d6c;
      do {
        FUN_0c347c04((int)piVar1 + 0x25,&uStack_5c);
        FUN_0c3483cc(piVar3,auStack_48,0x28);
        iVar2 = iVar2 + 1;
        FUN_0ca4688c(0x2cc00084,iVar2,(short)piVar1[0xc],&uStack_5c,(char)piVar1[0x1c],
                     (int)(short)piVar1[0xb],auStack_48,(short)piVar1[0x12],
                     *(undefined2 *)((int)piVar1 + 0x2e),piVar1 + 0x13,piVar1[0x19],piVar1[0x1a]);
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x20102d6c);
      return 0;
    }
  }
  FUN_0ca46bb8(0x2cc000e4);
  return 0;
}


