// FUN_0c6eebdc @ 0xc6eebdc  (thumb)

int FUN_0c6eebdc(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_c;
  
  FUN_0c6f2da4(0x2cd88d8c,0x2cd8843c,0x2cd88431,0x2cd893a0,0x1af);
  uVar10 = param_1;
  FUN_0c6f2da4(0x2cd88dc4,0x2cd8843c,0x2cd88431,0x2cd893a0,0x1b2,param_1);
  iVar2 = FUN_0c6eaf78(param_1);
  if (iVar2 == 0) {
    FUN_0c6f2da4(0x2cd88734,0x2cd884e4,0x2cd88431,0x2cd893a0,0x1b5,uVar10);
    iStack_c = 0x13;
  }
  else {
    iVar3 = FUN_0c6ebba0(iVar2,0x2cd88904);
    iVar4 = FUN_0c6ebba0(iVar2,0x2cd8899c);
    iVar5 = FUN_0c6ebba0(iVar2,0x2cd88a80);
    iVar6 = FUN_0c6ebba0(iVar2,0x2cd88b28);
    iVar7 = FUN_0c6ebba0(iVar2,0x2cd88be4);
    iVar8 = FUN_0c6ebba0(iVar2,0x2cd88ca4);
    iVar9 = FUN_0c6ebba0(iVar2,0x2cd88df8);
    if (((((iVar3 == 0) || (iVar4 == 0)) || (iVar5 == 0)) || ((iVar6 == 0 || (iVar7 == 0)))) ||
       (iVar8 == 0)) {
      FUN_0c6f2da4(0x2cd88e00,0x2cd8843c,0x2cd88431,0x2cd893a0,0x1c1);
      iStack_c = 0x13;
    }
    else {
      uVar10 = *(undefined4 *)(iVar3 + 0x10);
      uVar1 = func_0x0c4c85b0(*(undefined4 *)(iVar3 + 0x10));
      iStack_c = FUN_0c6ee740(0x2cd88904,uVar10,uVar1);
      if (iStack_c == 0) {
        uVar10 = *(undefined4 *)(iVar4 + 0x10);
        uVar1 = func_0x0c4c85b0(*(undefined4 *)(iVar4 + 0x10));
        iStack_c = FUN_0c6ee740(0x2cd8899c,uVar10,uVar1);
        if (iStack_c == 0) {
          uVar10 = *(undefined4 *)(iVar5 + 0x10);
          uVar1 = func_0x0c4c85b0(*(undefined4 *)(iVar5 + 0x10));
          iStack_c = FUN_0c6ee740(0x2cd88a80,uVar10,uVar1);
          if (iStack_c == 0) {
            uVar10 = *(undefined4 *)(iVar6 + 0x10);
            uVar1 = func_0x0c4c85b0(*(undefined4 *)(iVar6 + 0x10));
            iStack_c = FUN_0c6ee740(0x2cd88b28,uVar10,uVar1);
            if (iStack_c == 0) {
              uVar10 = *(undefined4 *)(iVar7 + 0x10);
              uVar1 = func_0x0c4c85b0(*(undefined4 *)(iVar7 + 0x10));
              iStack_c = FUN_0c6ee740(0x2cd88be4,uVar10,uVar1);
              if (iStack_c == 0) {
                uVar10 = *(undefined4 *)(iVar8 + 0x10);
                uVar1 = func_0x0c4c85b0(*(undefined4 *)(iVar8 + 0x10));
                iStack_c = FUN_0c6ee740(0x2cd88ca4,uVar10,uVar1);
                if (iStack_c == 0) {
                  if ((iVar9 == 0) ||
                     (iVar3 = func_0x0c4c9518(*(undefined4 *)(iVar9 + 0x10),0x2cd89088), iVar3 != 0)
                     ) {
                    FUN_0c6f2da4(0x2cd890c8,0x2cd8843c,0x2cd88431,0x2cd893a0,0x1d1);
                    uRam20137748 = 0;
                  }
                  else {
                    FUN_0c6f2da4(0x2cd8908c,0x2cd8843c,0x2cd88431,0x2cd893a0,0x1cd);
                    uRam20137748 = 1;
                  }
                }
                else {
                  FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd893a0,0x1ca,0x2cd8902c);
                }
              }
              else {
                FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd893a0,0x1c9,0x2cd88fc8);
              }
            }
            else {
              FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd893a0,0x1c8,0x2cd88f68);
            }
          }
          else {
            FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd893a0,0x1c7,0x2cd88f14);
          }
        }
        else {
          FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd893a0,0x1c6,0x2cd88eac);
        }
      }
      else {
        FUN_0c6f2da4(0x2cd8851c,0x2cd884e4,0x2cd88431,0x2cd893a0,0x1c5,0x2cd88e30);
      }
      FUN_0c6f2da4(0x2cd89108,0x2cd8843c,0x2cd88431,0x2cd893a0,0x1d5,iStack_c);
      FUN_0c6e9fa4(iVar2);
    }
  }
  return iStack_c;
}


