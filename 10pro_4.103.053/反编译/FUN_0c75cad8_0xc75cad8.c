// FUN_0c75cad8 @ 0xc75cad8  (thumb)

void FUN_0c75cad8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  if (iRam2010d838 == 0) {
    uVar5 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam2010d838 + 8) != 0) {
      iRam2010d774 = 0;
      (**(code **)(*(int *)(iRam2010d838 + 8) + 0x2c))();
      iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d838 + 0x10));
      iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d838 + 0x14));
      iVar8 = iRam2010d838;
      iVar1 = iRam2010d774;
      iVar4 = iRam2010d774 + 1;
      *(undefined4 *)(iRam2010d774 * 0x1c + 0x2010d778) = uRam2010d82c;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 8);
        if (iVar6 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(iVar8 + 0xc);
          if (iVar8 != 0) {
            iRam2010d774 = iVar4;
            (**(code **)(iVar6 + 0x2c))(iVar6);
            iVar8 = func_0x0c595db0(**(undefined4 **)(iRam2010d838 + 0xc));
            iVar4 = iRam2010d774;
            if (iVar8 != 0) {
              uVar5 = FUN_0ca41974(0x2cc855d8);
              iVar6 = func_0x0c597140(iVar8,uVar5);
              iVar4 = iRam2010d774;
              if (iVar6 == 0) {
                iVar8 = FUN_0ca41974(0x2cc89fd4);
                iVar4 = iRam2010d774;
              }
            }
          }
        }
      }
      iVar1 = iVar1 * 0x1c;
      *(int *)(iVar1 + 0x2010d77c) = iVar8;
      iRam2010d774 = iVar4 + 2;
      *(undefined4 *)(iVar1 + 0x2010d780) = 0;
      *(undefined **)(iVar1 + 0x2010d788) = &UNK_0c75ceed;
      uVar5 = uRam2010d830;
      *(undefined1 *)(iVar1 + 0x2010d784) = 0;
      *(undefined1 *)(iVar1 + 0x2010d78c) = 0;
      *(undefined4 *)(iVar1 + 0x2010d790) = 0xff;
      *(undefined4 *)(iVar4 * 0x1c + 0x2010d778) = uVar5;
      uVar5 = uRam2010d834;
      iVar1 = iVar4 * 0x1c;
      *(undefined **)(iVar1 + 0x2010d788) = &UNK_0c75cf89;
      *(undefined4 *)((iVar4 + 1) * 0x1c + 0x2010d778) = uVar5;
      *(bool *)(iVar1 + 0x2010d784) = iVar2 == 0;
      uVar5 = uRam2010d824;
      if (iVar3 != 9) {
        uVar5 = uRam2010d828;
      }
      *(undefined4 *)(iVar1 + 0x2010d77c) = 0;
      *(undefined1 *)(iVar1 + 0x2010d78c) = 0;
      if (iVar2 == 0) {
        uVar7 = 0xff;
      }
      else {
        uVar7 = 0x99;
      }
      *(undefined4 *)(iVar1 + 0x2010d780) = 1;
      *(undefined4 *)(iVar1 + 0x2010d790) = 0xff;
      iVar1 = (iVar4 + 1) * 0x1c;
      *(undefined4 *)(iVar1 + 0x2010d77c) = uVar5;
      *(undefined **)(iVar1 + 0x2010d788) = &UNK_0c75ce95;
      *(undefined4 *)(iVar1 + 0x2010d780) = 0;
      *(undefined1 *)(iVar1 + 0x2010d784) = 0;
      *(undefined1 *)(iVar1 + 0x2010d78c) = 0;
      *(undefined4 *)(iVar1 + 0x2010d790) = uVar7;
      return;
    }
    uVar5 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb254,0x2cc89fc8,uVar5);
  return;
}


