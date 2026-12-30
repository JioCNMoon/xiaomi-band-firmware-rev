// FUN_0c554ab0 @ 0xc554ab0  (thumb)

void FUN_0c554ab0(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int unaff_r4;
  char *pcVar5;
  int unaff_r7;
  
  if (param_1 == 2) {
    FUN_0c130d20(3,0x2cbd446c,0x2cbd4ddc,0x2cd36540);
  }
  else {
    if (pcRam2011c678 != (char *)0x0) {
      func_0x0c4c7aa8();
    }
    pcVar1 = (char *)func_0x0c4c7a40(0xe0);
    if (pcVar1 == (char *)0x0) {
      FUN_0c130d20(3,0x2cbd49b8,0x2cbd4ddc,0x2cd36540);
    }
    else {
      func_0x0c4c9520(pcVar1,0,0xe0);
      FUN_0c130ab8(pcVar1,unaff_r7 + 0x80,0x40);
      FUN_0c130ab8(pcVar1 + 0x40,unaff_r7 + 0xc0);
      iVar2 = FUN_0c13083c(pcVar1,0x2cbd498c);
      if ((iVar2 != 0) && (uVar3 = func_0x0c4c85b0(pcVar1), 3 < uVar3)) {
        iVar2 = func_0x0c4c9518(pcVar1 + (uVar3 - 4),0x2cbd498c);
        if (iVar2 == 0) {
          pcVar1[uVar3 - 4] = '\0';
        }
      }
      cVar4 = *pcVar1;
      pcVar5 = pcVar1;
      while (pcRam2011c678 = pcVar1, cVar4 != '\0') {
        while (cVar4 == '_') {
          *pcVar5 = ' ';
          pcVar5 = pcVar5 + 1;
          cVar4 = *pcVar5;
          if (cVar4 == '\0') goto LAB_0c554b22;
        }
        pcVar5 = pcVar5 + 1;
        cVar4 = *pcVar5;
      }
    }
  }
LAB_0c554b22:
  FUN_0c130d20(6,0x2cbd49d4,0x2cbd4ddc,0x2cd36530);
  func_0x0c4c9520(0x2011c680,0,0x4a0);
  uRam2011c688 = 0x26;
  uRam2011c68c = 0x2cc771a0;
  puRam2011cb18 = &UNK_0c615121;
  uRam2011c694 = 0;
  uRam2011c690 = 0x2cbd49ec;
  iVar2 = FUN_0c55b21c();
  if (iVar2 == 2) {
    FUN_0c130d20(6,0x2cbd49f4,0x2cbd4ddc,0x2cd36530);
  }
  else {
    FUN_0c12a8bc(0x2011cb30,0x3f,0x2cb4c494,0x2cbd45fc);
    FUN_0c12a8bc(0x2011c5dc,0x40,0x2cb417c4,0x2011cb30);
  }
  FUN_0c130d20(6,0x2cbd4a0c,0x2cbd4ddc,0x2cd36530);
  uRam2011cb20 = 0x26;
  if (iRam2011cb24 != 0) {
    func_0x0c4c8c08();
    iRam2011cb24 = 0;
  }
  iRam2011cb24 = func_0x0c4c7ed0(&UNK_0c614745,0x1e,0);
  if (*(char *)(unaff_r4 + 2) == '\x01') {
    FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8);
    *(undefined2 *)(unaff_r4 + 1) = 1;
    FUN_0c554788();
  }
  else {
    FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8);
  }
  return;
}


