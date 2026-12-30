// FUN_0c07c978 @ 0xc07c978  (thumb)

int * FUN_0c07c978(int param_1,int param_2)

{
  int *piVar1;
  undefined3 uVar2;
  undefined3 uVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)FUN_0c0a9c1c(0x2010317c);
  if (piVar4 != (int *)0x0) {
    FUN_0c0ada24(piVar4,0,0x318);
    piVar4[4] = 0;
    piVar4[5] = 0;
    *piVar4 = param_1;
    piVar4[1] = param_2;
    piVar4[2] = -1;
    piVar4[3] = -1;
    piVar4[6] = 0x82;
    *(ushort *)((int)piVar4 + 0x3a) = *(ushort *)((int)piVar4 + 0x3a) & 0xfe | 0xf01;
    iVar5 = FUN_0c0adaa8(0x78);
    piVar4[0xaa] = iVar5;
    if (iVar5 != 0) {
      FUN_0c07e224();
      if ((code *)piVar4[0xab] != (code *)0x0) {
        (*(code *)piVar4[0xab])(piVar4,piVar4[0xaa]);
      }
      *(undefined4 *)(piVar4[0xaa] + 4) = 0;
      *(undefined4 *)(piVar4[0xaa] + 8) = 0;
      *(int *)(piVar4[0xaa] + 0xc) = param_1 + -1;
      *(int *)(piVar4[0xaa] + 0x10) = param_2 + -1;
      *(undefined1 *)(piVar4[0xaa] + 0x14) = *(undefined1 *)((int)piVar4 + 0x3b);
      piVar4[0x98] = 1;
      iVar5 = FUN_0c0b114c();
      piVar4[0xc0] = iVar5;
      FUN_0c0a9c00(piVar4 + 0x99,0x10);
      piVar1 = piRam2010318c;
      piRam2010318c = piVar4;
      iVar5 = FUN_0c0ad474(0x2bb855,8,piVar4);
      piVar4[0xbf] = iVar5;
      if (iVar5 != 0) {
        iVar5 = FUN_0c0b0f70();
        if (iVar5 == 0) {
          uVar2 = FUN_0c0ab2a0(5);
          uVar3 = FUN_0c0ab2a0(0);
          iVar5 = FUN_0c0aead4(piVar4,uVar2,uVar3,1,0x2cce1734);
        }
        else {
          iVar5 = FUN_0c0b0f4c();
        }
        piVar4[0xbe] = iVar5;
        iVar5 = FUN_0c075ff4(0);
        piVar4[0xb1] = iVar5;
        iVar5 = FUN_0c075ff4(0);
        piVar4[0xae] = iVar5;
        iVar5 = FUN_0c075ff4(0);
        piVar4[0xb2] = iVar5;
        iVar5 = FUN_0c075ff4(0);
        piVar4[0xb3] = iVar5;
        func_0x0c0c76e8(piVar4[0xb1]);
        func_0x0c0c76e8(piVar4[0xb2]);
        func_0x0c0c76e8(piVar4[0xb3]);
        FUN_0c0760c4(piVar4[0xb2],2);
        FUN_0c0760c4(piVar4[0xb3],2);
        FUN_0c079ffc(piVar4[0xb1],0);
        FUN_0c079ffc(piVar4[0xb2],0);
        FUN_0c079ffc(piVar4[0xb3],0);
        FUN_0c078744(piVar4[0xae]);
        piRam2010318c = piVar1;
        if (piVar1 == (int *)0x0) {
          piRam2010318c = piVar4;
        }
        func_0x0c0c7828(piVar4 + 0xb8,0x1c02f2cd,0x33);
        FUN_0c0ad554(piVar4[0xbf]);
        return piVar4;
      }
      FUN_0c0adae4(piVar4);
    }
  }
  return (int *)0x0;
}


