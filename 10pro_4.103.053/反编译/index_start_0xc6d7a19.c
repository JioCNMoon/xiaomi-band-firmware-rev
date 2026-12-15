// index_start @ 0xc6d7a19  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
     (piVar1 = (int *)func_0x0c595db0(param_2), uVar3 = _DAT_0c6d7c84, piVar1 != (int *)0x0)) {
    if (*piVar1 == 2) {
      uVar8 = (uint)*(byte *)piVar1[1];
      uVar9 = uVar8;
      func_0x0ca4ef40(6,0,_DAT_0c6d7c90,_DAT_0c6d7c88,_DAT_0c6d7c84,uVar8);
      (**(code **)(piVar6[7] + 0x38))();
      *(undefined1 *)((int)piVar6 + 0x11) = 0;
      if (piVar6[1] != 0) {
        if (uVar8 == 0) {
          if (*piVar6 == 0) {
            func_0x0ca4ef40(3,0,_DAT_0c6d7cc0,_DAT_0c6d7c88,_DAT_0c6d7c98,uVar9);
          }
          else {
            func_0x0c5972e8();
            func_0x0c596cf0(*piVar6,0x10);
            func_0x0c596078(*piVar6,0xc);
            func_0x0c595d88(*piVar6,0x40,0);
            uVar3 = func_0x0c5965a8(*piVar6);
            func_0x0c5963e8(uVar3,_DAT_0c6d7c94);
            func_0x0c597290(uVar3,2,0,0x40);
            uVar4 = func_0x0c597170(*piVar6);
            func_0x0c5964c0(uVar4,0x144);
            if (piVar6[3] == 0) {
              uVar5 = func_0x0ca41974(_DAT_0c6d7ca0);
              func_0x0c595c20(uVar4,uVar5);
            }
            else {
              func_0x0ca4ef40(6,0,_DAT_0c6d7c9c,_DAT_0c6d7c88,_DAT_0c6d7c98,
                              *(undefined4 *)(piVar6[3] + 8));
              uVar7 = *(undefined4 *)(piVar6[3] + 8);
              uVar5 = func_0x0ca41974(_DAT_0c6d7ca0);
              func_0x0c5973b8(uVar4,_DAT_0c6d7ca4,uVar7,uVar5);
            }
            uVar5 = func_0x0c909348(_DAT_0c6d7ca8);
            func_0x0c595d58(uVar4,uVar5,0);
            func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
            func_0x0c595b38(uVar4,2,0);
            uVar3 = func_0x0c8753e0(*piVar6);
            func_0x0c596248(uVar3,0x144,0x58);
            uVar5 = func_0x0ca41974(*_DAT_0c6d7cac);
            func_0x0c8755f8(uVar3,uVar5);
            func_0x0c596ac8(uVar3,uVar4,0xe,0,0x18);
            uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
            uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
            func_0x0c87552c(uVar3,uStack_24);
            func_0x0c597238(uVar3,100,0);
            uVar4 = func_0x0c909348(_DAT_0c6d7cb0);
            func_0x0c595d58(uVar3,uVar4,0);
            func_0x0c595e50(uVar3,_DAT_0c6d7cb4,7,piVar6);
            piVar6[1] = 0;
          }
        }
        else {
          func_0x0c88a7c0();
        }
      }
      piVar6[3] = 0;
    }
    else if (((*piVar1 == 3) && (piVar1 = (int *)piVar6[8], piVar1 != (int *)0x0)) &&
            (piVar6[2] != 0)) {
      func_0x0ca4ef40(6,0,_DAT_0c6d7c8c,_DAT_0c6d7c88,_DAT_0c6d7c84);
      if (piVar6[5] == 0) {
        func_0x0ca4ef40(4,0,_DAT_0c6d7cb8,_DAT_0c6d7c88,uVar3);
      }
      else if ((*piVar1 == 0 && piVar1[1] == 0) ||
              (piVar1[1] == ((int *)piVar6[2])[1] && *piVar1 == *(int *)piVar6[2])) {
        piVar6[5] = 0;
        if ((char)piVar6[4] != '\0') {
          (**(code **)(piVar6[7] + 0x30))();
          *(undefined1 *)(piVar6 + 4) = 0;
          uVar3 = _DAT_0c6d88bc;
          if ((short)piVar1[2] == 0) {
            iVar2 = *piVar6;
            func_0x0ca4ef40(6,0,_DAT_0c6d88c4,_DAT_0c6d88c0,_DAT_0c6d88bc);
            if (iVar2 == 0) {
              func_0x0ca4ef40(3,0,_DAT_0c6d88d8,_DAT_0c6d88c0,uVar3);
              return;
            }
            func_0x0c5972e8(iVar2);
            func_0x0c5975c0(iVar2,0);
            func_0x0c595bc8(iVar2,0);
            func_0x0c596568(iVar2,0);
            func_0x0c595d88(iVar2,0);
            func_0x0c596f60(iVar2,0);
            uVar3 = func_0x0c595bb0(iVar2);
            func_0x0c597388();
            func_0x0c909258(uVar3);
            func_0x0c596248(uVar3,0x150,0x1e0);
            func_0x0c596f00(uVar3,10,0);
            uVar4 = func_0x0c597170(uVar3);
            func_0x0c909364(uVar4,_DAT_0c6d88c8,0xff,0);
            func_0x0c5966a0(uVar4,0xffffff,0);
            func_0x0c5964c0(uVar4,0x144);
            uVar5 = func_0x0ca41974(_DAT_0c6d88cc);
            func_0x0c595c20(uVar4,uVar5);
            func_0x0c595b38(uVar4,2,0);
            func_0x0c597290(uVar4,2,0,0x88);
            uVar3 = func_0x0c597170(uVar3);
            func_0x0c909364(uVar3,_DAT_0c6d88d0,0x66,0);
            func_0x0c596ca0(uVar3,0);
            func_0x0c5964c0(uVar3,0x144);
            uVar5 = func_0x0ca41974(_DAT_0c6d88d4);
            func_0x0c595c20(uVar3,uVar5);
            func_0x0c595b38(uVar3,2,0);
            func_0x0c596ac8(uVar3,uVar4,0xe,0,8);
            return;
          }
          if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
            func_0x0ca4ef40(3,0,_DAT_0c6d7520,_DAT_0c6d7518,_DAT_0c6d7514);
            return;
          }
          if (piVar6[8] == 0) {
            func_0x0ca4ef40(3,0,_DAT_0c6d7524,_DAT_0c6d7518,_DAT_0c6d7514);
          }
          else if (piVar6[2] == 0) {
            func_0x0ca4ef40(3,0,_DAT_0c6d7528,_DAT_0c6d7518,_DAT_0c6d7514);
          }
          else {
            if (*(short *)(piVar6[8] + 8) == 0) {
              func_0x0ca4ef40(3,0,_DAT_0c6d751c,_DAT_0c6d7518,_DAT_0c6d7514);
              return;
            }
            uVar3 = *(undefined4 *)(piVar6[2] + 0x10);
            func_0x0c5972e8();
            func_0x0c5964b8(*piVar6,0x10);
            uVar3 = func_0x0c89e6e4(*piVar6,uVar3,1,0,0);
            func_0x0c5f9860(uVar3,0xffffff);
            func_0x0c5964b8(uVar3,0x10);
            iVar2 = func_0x0c889960(*piVar6);
            func_0x0c596248(iVar2,0x150,0x1a8);
            func_0x0c597290(iVar2,2,0,0x38);
            func_0x0c596078(iVar2,0xc);
            func_0x0c596568(iVar2,0,0);
            func_0x0c595d88(iVar2,0x48,0);
            *_DAT_0c6d7510 = piVar6;
            func_0x0c88997c(iVar2);
            func_0x0c88b598(iVar2,0);
            func_0x0c8899d8(iVar2);
            piVar6[1] = iVar2;
          }
          return;
        }
        func_0x0ca4ef40(4,0,_DAT_0c6d7cbc,_DAT_0c6d7c88,uVar3);
      }
      else {
        func_0x0ca4ef40(4,0,_DAT_0c6d7cc4,_DAT_0c6d7c88,uVar3);
      }
    }
  }
  return;
}


