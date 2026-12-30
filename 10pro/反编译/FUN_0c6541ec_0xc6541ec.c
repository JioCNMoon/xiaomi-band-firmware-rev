// FUN_0c6541ec @ 0xc6541ec  (thumb)

undefined4 FUN_0c6541ec(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0x901;
  }
  if (*(char *)((int)piRam20126ee4 + 0x11) != '\0') {
    return 0x96f;
  }
  if (param_2 == (int *)0x0) {
    if (param_1 == 0) {
      iVar5 = *piRam20126ee4;
      iVar4 = piRam20126ee4[3];
      iVar3 = FUN_0c658300();
      piVar1 = piRam20126ee4;
      if (iVar3 == 1) {
        *(undefined1 *)(piRam20126ee4 + 0x2da) = 0;
        *(undefined1 *)(piVar1 + 0x2dd) = 0;
        *(undefined1 *)((int)piVar1 + 0xb76) = 0;
        piVar1[0x2db] = 3;
        piVar1[0x2dc] = 3;
      }
    }
    else {
      if ((char)piRam20126ee4[0x99] == '\r') {
        FUN_0c6560fc(piRam20126ee4,0,0xb78);
        iVar5 = iRam201279c0;
        piVar1 = piRam20126ee4;
        piRam20126ee4[0x8f] = 0xffff;
        iVar4 = iRam201279bc;
        if (iVar5 == 0) {
          return 0xff;
        }
        if (iRam201279bc == 0) {
          return 0xff;
        }
        piVar1[1] = iVar5;
        piVar1[2] = iVar4;
        goto LAB_0c65425c;
      }
      if ((char)piRam20126ee4[0x99] == '!') {
        FUN_0c6560fc(piRam20126ee4,0,0xb78);
        iVar5 = iRam201279c0;
        piVar1 = piRam20126ee4;
        piRam20126ee4[0x8f] = 0xffff;
        iVar4 = iRam201279bc;
        if (iVar5 == 0) {
          return 0xff;
        }
        if (iRam201279bc == 0) {
          return 0xff;
        }
        piVar1[1] = iVar5;
        piVar1[2] = iVar4;
        goto LAB_0c65425c;
      }
      iVar5 = piRam20126ee4[1];
      iVar4 = piRam20126ee4[2];
    }
  }
  else {
    iVar5 = *param_2;
    iVar4 = param_2[1];
  }
  if ((iVar5 == 0) || (iVar4 == 0)) {
    return 0xff;
  }
LAB_0c65425c:
  piVar1 = piRam20126ee4;
  piRam20126ee4[5] = param_3;
  piVar1[6] = param_4;
  piVar1[8] = iVar4;
  piVar1[9] = 0;
  piVar1[10] = 0;
  piVar1[7] = iVar5;
  *(undefined1 *)((int)piVar1 + 0x232) = 0xc0;
  *(undefined1 *)(piVar1 + 4) = 0;
  *(undefined1 *)(piVar1 + 0x8d) = 2;
  FUN_0c6560fc(piVar1 + 0x93,0,0x18);
  piVar1 = piRam20126ee4;
  *(undefined1 *)((int)piRam20126ee4 + 0x261) = 1;
  uVar2 = FUN_0c655408(piVar1,3);
  return uVar2;
}


