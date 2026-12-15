// FUN_0c144388 @ 0xc144388  (thumb)

int * FUN_0c144388(int param_1,int param_2)

{
  int *piVar1;
  undefined3 uVar2;
  undefined3 uVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)FUN_0c175964(0x20101310);
  if (piVar4 != (int *)0x0) {
    FUN_0c17a1f8(piVar4,0,0x31c);
    piVar4[4] = 0;
    piVar4[5] = 0;
    *piVar4 = param_1;
    piVar4[1] = param_2;
    piVar4[2] = -1;
    piVar4[3] = -1;
    piVar4[6] = 0x82;
    *(ushort *)((int)piVar4 + 0x3a) = *(ushort *)((int)piVar4 + 0x3a) & 0xfe | 0xf01;
    iVar5 = FUN_0c17a2c4(0x78);
    piVar4[0xaa] = iVar5;
    if (iVar5 != 0) {
      FUN_0c145f44();
      if ((code *)piVar4[0xab] != (code *)0x0) {
        (*(code *)piVar4[0xab])(piVar4,piVar4[0xaa]);
      }
      *(undefined4 *)(piVar4[0xaa] + 4) = 0;
      *(undefined4 *)(piVar4[0xaa] + 8) = 0;
      *(int *)(piVar4[0xaa] + 0xc) = param_1 + -1;
      *(int *)(piVar4[0xaa] + 0x10) = param_2 + -1;
      *(undefined1 *)(piVar4[0xaa] + 0x14) = *(undefined1 *)((int)piVar4 + 0x3b);
      piVar4[0x98] = 1;
      iVar5 = FUN_0c17d984();
      piVar4[0xc1] = iVar5;
      FUN_0c175948(piVar4 + 0x99,0x10);
      piVar1 = piRam20101320;
      piRam20101320 = piVar4;
      iVar5 = FUN_0c1791ec(0x2c3141,8,piVar4);
      piVar4[0xc0] = iVar5;
      if (iVar5 != 0) {
        iVar5 = FUN_0c17d794();
        if (iVar5 == 0) {
          uVar2 = FUN_0c17700c(5);
          uVar3 = FUN_0c17700c(0);
          iVar5 = FUN_0c17b334(piVar4,uVar2,uVar3,1,0x2cd82454);
        }
        else {
          iVar5 = FUN_0c17d770();
        }
        piVar4[0xbf] = iVar5;
        iVar5 = FUN_0c13d528(0);
        piVar4[0xb1] = iVar5;
        iVar5 = FUN_0c13d528(0);
        piVar4[0xae] = iVar5;
        iVar5 = FUN_0c13d528(0);
        piVar4[0xb2] = iVar5;
        iVar5 = FUN_0c13d528(0);
        piVar4[0xb3] = iVar5;
        func_0x0c195d74(piVar4[0xb1]);
        func_0x0c195d74(piVar4[0xb2]);
        func_0x0c195d74(piVar4[0xb3]);
        FUN_0c13d5f0(piVar4[0xb2],2);
        FUN_0c13d5f0(piVar4[0xb3],2);
        FUN_0c1415ac(piVar4[0xb1],0);
        FUN_0c1415ac(piVar4[0xb2],0);
        FUN_0c1415ac(piVar4[0xb3],0);
        FUN_0c13fc14(piVar4[0xae]);
        piRam20101320 = piVar1;
        if (piVar1 == (int *)0x0) {
          piRam20101320 = piVar4;
        }
        func_0x0c195ea4(piVar4 + 0xb8,0x1c02fe41,0x36);
        FUN_0c1792dc(piVar4[0xc0]);
        return piVar4;
      }
      FUN_0c17a334(piVar4);
    }
  }
  return (int *)0x0;
}


