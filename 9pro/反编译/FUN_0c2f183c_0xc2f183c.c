//  @ 0xc2f183c  (thumb)

undefined4 FUN_0c2f183c(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *unaff_r4;
  
  if ((param_1 != 0) && (unaff_r4 = *(int **)(param_1 + 4), unaff_r4 != (int *)0x0))
  goto LAB_0c2f1854;
  uVar6 = 0x101;
  do {
    uVar5 = 0x2c6ede6d;
    while( true ) {
      func_0x0c064b8a(uVar5,uVar6,0);
LAB_0c2f1854:
      cVar1 = *(char *)((int)unaff_r4 + 0x22);
      if (cVar1 == '\0') break;
      if (cVar1 != '\x01') {
        *(char *)((int)unaff_r4 + 0x22) = cVar1 + -1;
        return 0;
      }
      func_0x0c072194(unaff_r4 + 10);
      *(undefined1 *)((int)unaff_r4 + 0x22) = 0;
      unaff_r4 = *(int **)(param_1 + 4);
      if (*(char *)((int)unaff_r4 + 0x22) == '\0') {
        func_0x0c069dfc(0x200acce0);
        if (*(byte *)((int)unaff_r4 + 0x22) < 2) {
          iVar8 = *unaff_r4;
          piVar7 = (int *)unaff_r4[1];
          iVar4 = iVar8;
          if (piVar7 != (int *)0x0) {
            *piVar7 = iVar8;
            iVar4 = iRam200d2810;
          }
          iRam200d2810 = iVar4;
          if (iVar8 == 0) {
            iVar8 = 0x200d2810;
          }
          *(int **)(iVar8 + 4) = piVar7;
          *unaff_r4 = 0;
          unaff_r4[1] = 0;
          func_0x0c4349c0(unaff_r4,0,0x40);
          if ((unaff_r4 < (int *)0x200afb78) || ((int *)0x200afc77 < unaff_r4)) {
            func_0x0c0707a4(unaff_r4);
            piVar7 = piRam200afb18;
            piVar3 = piRam200afb1c;
          }
          else {
            *unaff_r4 = 0;
            piVar2 = piRam200afb18;
            unaff_r4[1] = (int)piRam200afb1c;
            piVar7 = unaff_r4;
            piVar3 = unaff_r4;
            if (piVar2 != (int *)0x0) {
              *piRam200afb1c = (int)unaff_r4;
              piVar7 = piRam200afb18;
              piVar3 = unaff_r4;
            }
          }
        }
        else {
          *(byte *)((int)unaff_r4 + 0x22) = *(byte *)((int)unaff_r4 + 0x22) - 1;
          piVar7 = piRam200afb18;
          piVar3 = piRam200afb1c;
        }
        piRam200afb1c = piVar3;
        piRam200afb18 = piVar7;
        func_0x0c069e8c(0x200acce0);
        return 0;
      }
      uVar6 = 0xa3;
      uVar5 = 0x2c6ededc;
    }
    uVar6 = 0x108;
  } while( true );
}


