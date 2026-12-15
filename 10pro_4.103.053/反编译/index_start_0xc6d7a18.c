// index_start @ 0xc6d7a18  (thumb)

void index_start(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_24;
  
  piVar6 = *(int **)(param_1 + 0xc);
  if (((piVar6 != (int *)0x0) && ((char)piVar6[9] != '\0')) &&
     (piVar1 = (int *)func_0x0c595db0(param_2), piVar1 != (int *)0x0)) {
    if (*piVar1 == 2) {
      uVar8 = (uint)*(byte *)piVar1[1];
      uVar9 = uVar8;
      FUN_0ca4ef40(6,0,0x2cc6efa0,0x2cc6f35c,0x2cdd2a34,uVar8);
      (**(code **)(piVar6[7] + 0x38))();
      *(undefined1 *)((int)piVar6 + 0x11) = 0;
      if (piVar6[1] != 0) {
        if (uVar8 == 0) {
          if (*piVar6 == 0) {
            FUN_0ca4ef40(3,0,0x2cc6ede8,0x2cc6f35c,0x2cdd2a24,uVar9);
          }
          else {
            func_0x0c5972e8();
            func_0x0c596cf0(*piVar6,0x10);
            func_0x0c596078(*piVar6,0xc);
            func_0x0c595d88(*piVar6,0x40,0);
            uVar3 = func_0x0c5965a8(*piVar6);
            func_0x0c5963e8(uVar3,0x2cc4cdd0);
            func_0x0c597290(uVar3,2,0,0x40);
            uVar4 = func_0x0c597170(*piVar6);
            func_0x0c5964c0(uVar4,0x144);
            if (piVar6[3] == 0) {
              uVar5 = FUN_0ca41974(0x2cc6efe8);
              func_0x0c595c20(uVar4,uVar5);
            }
            else {
              FUN_0ca4ef40(6,0,0x2cc6efc4,0x2cc6f35c,0x2cdd2a24,*(undefined4 *)(piVar6[3] + 8));
              uVar7 = *(undefined4 *)(piVar6[3] + 8);
              uVar5 = FUN_0ca41974(0x2cc6efe8);
              func_0x0c5973b8(uVar4,0x2cbf3b7c,uVar7,uVar5);
            }
            uVar5 = FUN_0c909348(0x20119f8c);
            func_0x0c595d58(uVar4,uVar5,0);
            func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
            func_0x0c595b38(uVar4,2,0);
            uVar3 = FUN_0c8753e0(*piVar6);
            func_0x0c596248(uVar3,0x144,0x58);
            uVar5 = FUN_0ca41974(uRam2cdc3e14);
            FUN_0c8755f8(uVar3,uVar5);
            func_0x0c596ac8(uVar3,uVar4,0xe,0,0x18);
            uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
            uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
            FUN_0c87552c(uVar3,uStack_24);
            func_0x0c597238(uVar3,100,0);
            uVar4 = FUN_0c909348(0x20119f74);
            func_0x0c595d58(uVar3,uVar4,0);
            func_0x0c595e50(uVar3,0xc6d79c5,7,piVar6);
            piVar6[1] = 0;
          }
        }
        else {
          FUN_0c88a7c0();
        }
      }
      piVar6[3] = 0;
    }
    else if (((*piVar1 == 3) && (piVar1 = (int *)piVar6[8], piVar1 != (int *)0x0)) &&
            (piVar6[2] != 0)) {
      FUN_0ca4ef40(6,0,0x2cc6f000,0x2cc6f35c,0x2cdd2a34);
      if (piVar6[5] == 0) {
        FUN_0ca4ef40(4,0,0x2cc6f04c,0x2cc6f35c,0x2cdd2a34);
      }
      else if ((*piVar1 == 0 && piVar1[1] == 0) ||
              (piVar1[1] == ((int *)piVar6[2])[1] && *piVar1 == *(int *)piVar6[2])) {
        piVar6[5] = 0;
        if ((char)piVar6[4] != '\0') {
          (**(code **)(piVar6[7] + 0x30))();
          *(undefined1 *)(piVar6 + 4) = 0;
          if ((short)piVar1[2] == 0) {
            iVar2 = *piVar6;
            FUN_0ca4ef40(6,0,0x2cc6f3b8,0x2cc6f35c,0x2cdd2c9c);
            if (iVar2 != 0) {
              func_0x0c5972e8(iVar2);
              func_0x0c5975c0(iVar2,0);
              func_0x0c595bc8(iVar2,0);
              func_0x0c596568(iVar2,0);
              func_0x0c595d88(iVar2,0);
              func_0x0c596f60(iVar2,0);
              uVar3 = func_0x0c595bb0(iVar2);
              func_0x0c597388();
              FUN_0c909258(uVar3);
              func_0x0c596248(uVar3,0x150,0x1e0);
              func_0x0c596f00(uVar3,10,0);
              uVar4 = func_0x0c597170(uVar3);
              FUN_0c909364(uVar4,0x20119f8c,0xff,0);
              func_0x0c5966a0(uVar4,0xffffff,0);
              func_0x0c5964c0(uVar4,0x144);
              uVar5 = FUN_0ca41974(0x2cc6f3d8);
              func_0x0c595c20(uVar4,uVar5);
              func_0x0c595b38(uVar4,2,0);
              func_0x0c597290(uVar4,2,0,0x88);
              uVar3 = func_0x0c597170(uVar3);
              FUN_0c909364(uVar3,0x20119f50,0x66,0);
              func_0x0c596ca0(uVar3,0);
              func_0x0c5964c0(uVar3,0x144);
              uVar5 = FUN_0ca41974(0x2cc6f3ec);
              func_0x0c595c20(uVar3,uVar5);
              func_0x0c595b38(uVar3,2,0);
              func_0x0c596ac8(uVar3,uVar4,0xe,0,8);
              return;
            }
            FUN_0ca4ef40(3,0,0x2cc46668,0x2cc6f35c,0x2cdd2c9c);
            return;
          }
          if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
            if (piVar6[8] == 0) {
              FUN_0ca4ef40(3,0,0x2cc6ecd8,0x2cc6f35c,0x2cdd29e0);
            }
            else if (piVar6[2] == 0) {
              FUN_0ca4ef40(3,0,0x2cc6ee08,0x2cc6f35c,0x2cdd29e0);
            }
            else {
              if (*(short *)(piVar6[8] + 8) == 0) {
                FUN_0ca4ef40(3,0,0x2cc6ee24,0x2cc6f35c,0x2cdd29e0);
                return;
              }
              uVar3 = *(undefined4 *)(piVar6[2] + 0x10);
              func_0x0c5972e8();
              func_0x0c5964b8(*piVar6,0x10);
              uVar3 = FUN_0c89e6e4(*piVar6,uVar3,1,0,0);
              FUN_0c5f9860(uVar3,0xffffff);
              func_0x0c5964b8(uVar3,0x10);
              iVar2 = FUN_0c889960(*piVar6);
              func_0x0c596248(iVar2,0x150,0x1a8);
              func_0x0c597290(iVar2,2,0,0x38);
              func_0x0c596078(iVar2,0xc);
              func_0x0c596568(iVar2,0,0);
              func_0x0c595d88(iVar2,0x48,0);
              piRam200dd8e0 = piVar6;
              FUN_0c88997c(iVar2);
              FUN_0c88b598(iVar2,0);
              FUN_0c8899d8(iVar2);
              piVar6[1] = iVar2;
            }
            return;
          }
          FUN_0ca4ef40(3,0,0x2cc6ede8,0x2cc6f35c,0x2cdd29e0);
          return;
        }
        FUN_0ca4ef40(4,0,0x2cc6f0c0,0x2cc6f35c,0x2cdd2a34);
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc6f078,0x2cc6f35c,0x2cdd2a34);
      }
    }
  }
  return;
}


