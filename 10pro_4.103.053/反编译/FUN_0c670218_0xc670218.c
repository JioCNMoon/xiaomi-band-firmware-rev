// FUN_0c670218 @ 0xc670218  (thumb)

undefined4 FUN_0c670218(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_60;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  if (cRam201077a9 == '\0') {
    uStack_60 = FUN_0ca4fa14(0);
    func_0x0c596e18(auStack_54,0,0x2c);
    FUN_0ca52f8c(&uStack_60,auStack_54);
    iVar4 = (iStack_40 + 0x76c) * 10000 + iStack_44 * 100 + 100 + iStack_48;
    iVar1 = FUN_0c915068((undefined4)uStack_60,uStack_60._4_4_);
    piVar2 = (int *)ps_record_2(0x1fc,1);
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc5bd08,0x2cc5eb3c,0x2cdcc960);
    }
    else {
      piVar2[0x59] = iVar1 + -0x7e90;
      piVar2[0x5c] = iVar1 + -0x7008;
      piVar2[0x5d] = iVar1 + -0x6270;
      piVar2[0x5f] = iVar1 + -0x6270;
      piVar2[0x60] = iVar1 + -24000;
      piVar2[0x62] = iVar1 + -24000;
      piVar2[99] = iVar1 + -0x5604;
      piVar2[0x65] = iVar1 + -0x5604;
      piVar2[0x66] = iVar1 + -0x549c;
      piVar2[0x6e] = iVar1 + -0x3cb4;
      piVar2[0x6f] = iVar1 + -0x34bc;
      piVar2[0x71] = iVar1 + -0x34bc;
      piVar2[0x72] = iVar1 + -0x2ae4;
      piVar2[0x74] = iVar1 + -0x2ae4;
      piVar2[0x75] = iVar1 + -0x24cc;
      piVar2[0x77] = iVar1 + -0x24cc;
      piVar2[0x78] = iVar1 + -0x1ba8;
      piVar2[0x69] = iVar1 + -0x4b00;
      piVar2[0x6b] = iVar1 + -0x4b00;
      piVar2[0x6c] = iVar1 + -0x3cb4;
      piVar2[0x68] = iVar1 + -0x549c;
      piVar2[0x58] = 1;
      piVar2[0x5e] = 1;
      piVar2[0x5b] = 2;
      piVar2[0x61] = 3;
      piVar2[0x67] = 1;
      piVar2[0x6a] = 2;
      piVar2[0x76] = 2;
      piVar2[0x6d] = 1;
      piVar2[0x70] = 3;
      piVar2[0x73] = 1;
      piVar2[0x5a] = iVar1 + -0x7008;
      piVar2[0x79] = 1;
      piVar2[0x7a] = iVar1 + -0x1ba8;
      piVar2[0x7c] = 3;
      piVar2[1] = 0x75a8;
      *(undefined1 *)(piVar2 + 10) = 1;
      piVar2[7] = 0xd0005;
      piVar2[8] = 0xea0006;
      piVar2[9] = 0x6e009e;
      piVar2[4] = 0x200f624c;
      piVar2[5] = 0x2065fc0;
      *(undefined4 *)((int)piVar2 + 0x2a) = 0x3c0034;
      piVar2[0x7d] = iVar1 + -0xfb4;
      piVar2[0x7e] = iVar1 + -0x780;
      piVar2[2] = iVar1 + -0x7e90;
      piVar2[3] = iVar1 + -0x780;
      piVar2[6] = iVar1 + -33000;
      *(undefined2 *)((int)piVar2 + 0x2e) = 0x23;
      *(undefined2 *)(piVar2 + 0x55) = 0x5826;
      piVar2[0x7b] = iVar1 + -0xfb4;
      *piVar2 = iVar4;
      piVar2[0xc] = iVar1 + -0x79e0;
      func_0x0c595e30(piVar2 + 0xd,0x2cdcc98c,0x4c);
    }
    piRam201077bc = piVar2;
    piVar3 = (int *)ps_record_2(0x160,1);
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc5bd34,0x2cc5eb3c,0x2cdcc94c);
      piRam201077c0 = piVar3;
    }
    else {
      *(undefined2 *)(piVar3 + 4) = 0x624c;
      *(undefined1 *)((int)piVar3 + 0x13) = 0x20;
      piVar3[1] = 0x690;
      piVar3[2] = iVar1 + 0x4614;
      *piVar3 = iVar4;
      piVar3[3] = iVar1 + 0x4ca4;
      piRam201077c0 = piVar3;
      *(undefined2 *)((int)piVar3 + 0x22) = 0x1c;
      *(undefined2 *)(piVar3 + 5) = 0x5ac0;
      if (piVar2 != (int *)0x0) {
        iRam201077ac = iVar4;
        uRam201077b8 = 0;
        uRam201077b0 = 2;
        uRam201077b4 = 0x201077bc;
        cRam201077a9 = 1;
        return 0x201077ac;
      }
    }
  }
  return 0x201077ac;
}


