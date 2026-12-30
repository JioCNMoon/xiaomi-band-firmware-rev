// FUN_0c367828 @ 0xc367828  (FUN_0c3a2658)

void FUN_0c367828(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char cStack_1d;
  undefined4 auStack_1c [2];
  
  iVar1 = func_0x0c12adcc(*(undefined4 *)(param_1 + 4),0x2cb87218);
  if (iVar1 == 0) {
    func_0x0c130d20(4,0x2cb71600,0x2cb71484,*(undefined4 *)(param_1 + 4));
    return;
  }
LAB_0c36783e:
  do {
    while( true ) {
      iVar2 = func_0x0c12afd0(&cStack_1d,1,1,iVar1);
      if (iVar2 != 1) {
        iVar2 = func_0x0c12ba08(iVar1);
        if (iVar2 == 0) {
          puVar3 = (undefined4 *)func_0x0c1245bc();
          func_0x0c130d20(4,0x2cb71628,0x2cb71484,*puVar3);
        }
        else {
          func_0x0c130d20(6,0x2cb71618,0x2cb71484);
        }
        func_0x0c12aea0(iVar1);
        func_0x0c130d20(6,0x2cb71654,0x2cb71484,*(undefined4 *)(param_1 + 4));
        return;
      }
      if (cStack_1d != '\x02') break;
      iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
      if (iVar2 == 4) {
        *(char *)(param_1 + 0xc) = (char)auStack_1c[0];
      }
      else {
LAB_0c3678ce:
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
    }
    if (cStack_1d != '\x03') {
      if (cStack_1d == '\x01') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 != 4) goto LAB_0c3678ce;
        *(undefined4 *)(param_1 + 8) = auStack_1c[0];
      }
      goto LAB_0c36783e;
    }
    iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
    if (iVar2 != 4) goto LAB_0c3678ce;
    *(char *)(param_1 + 0xd) = (char)auStack_1c[0];
  } while( true );
}


