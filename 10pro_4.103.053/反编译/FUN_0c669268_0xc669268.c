// FUN_0c669268 @ 0xc669268  (thumb)

void FUN_0c669268(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar4 = 0;
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  do {
    iVar2 = 0;
    uVar5 = 0;
    do {
      uVar6 = 0;
      do {
        while ((*(uint *)(param_2 + (iVar4 * 4 + iVar2 + 8) * 4 + 4) & 1 << (uVar6 & 0xff)) == 0) {
          uVar6 = uVar6 + 1;
          if (uVar6 == 0x20) goto LAB_0c6692d0;
        }
        uVar3 = uVar5 + uVar6;
        uVar6 = uVar6 + 1;
        FUN_0c87c4c4(param_1,uVar7,iVar4 >> 1,uVar3 & 0xff);
      } while (uVar6 != 0x20);
LAB_0c6692d0:
      iVar2 = iVar2 + 1;
      uVar5 = uVar5 + 0x20 & 0xff;
    } while (iVar2 != 4);
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x30) {
      uVar5 = (uint)*(byte *)(param_2 + 0x11);
      uVar6 = (uint)*(byte *)(param_2 + 0x12);
      if (uVar6 <= uVar5) {
        if (uVar6 < 0x1a) {
          if (uVar6 == 0) {
            uVar6 = 1;
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = uVar6 - 0x19;
        }
      }
      FUN_0c878c2c(param_1,1,uVar5,uVar6);
      FUN_0c65df94(param_1,uVar7,uVar5,uVar6);
      if (((piRam20107020 != (int *)0x0) && (*piRam20107020 != 0)) &&
         (iVar4 = func_0x0c597298(param_1), iVar4 != 0)) {
        if (*(int *)(*piRam20107020 + 0x14) != 0) {
          func_0x0c597748();
          *(undefined4 *)(*piRam20107020 + 0x14) = 0;
        }
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        iStack_3c = 0;
        func_0x0c595ee0(&uStack_48,0x10,0x2cc8e008,uVar6);
        iVar2 = *piRam20107020;
        uVar7 = FUN_0c65f050(iVar4,&uStack_48,3,0xfffffffc,0,0);
        piVar1 = piRam20107020;
        *(undefined4 *)(iVar2 + 0x14) = uVar7;
        iVar2 = *piVar1;
        if (*(int *)(iVar2 + 0x14) != 0) {
          func_0x0c597290(*(int *)(iVar2 + 0x14),3,0xfffffffd,4);
          uVar7 = *(undefined4 *)(*piRam20107020 + 0x14);
          iVar2 = func_0x0c597298(uVar7);
          if (iVar2 == 0) {
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc21c,0x2cbda5e4);
            iVar2 = *piRam20107020;
          }
          else {
            iVar2 = func_0x0c596478();
            func_0x0c5973a8(uVar7,iVar2 + -1);
            iVar2 = *piRam20107020;
          }
        }
        if (*(int *)(iVar2 + 0x18) != 0) {
          func_0x0c597748();
          *(undefined4 *)(*piRam20107020 + 0x18) = 0;
        }
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        func_0x0c595ee0(&uStack_38,0x10,0x2cc8e008,uVar5);
        iVar2 = *piRam20107020;
        uVar7 = FUN_0c65f050(iVar4,&uStack_38,3,0xfffffffc,0,0);
        piVar1 = piRam20107020;
        *(undefined4 *)(iVar2 + 0x18) = uVar7;
        if (*(int *)(*piVar1 + 0x18) != 0) {
          func_0x0c597290(*(int *)(*piVar1 + 0x18),3,0xfffffffd,0x81);
          uVar7 = *(undefined4 *)(*piRam20107020 + 0x18);
          iVar4 = func_0x0c597298(uVar7);
          if (iVar4 == 0) {
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc21c,0x2cbda5e4);
          }
          else {
            iVar4 = func_0x0c596478();
            func_0x0c5973a8(uVar7,iVar4 + -1);
          }
        }
      }
      if ((int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f) < 0) {
        uStack_28 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        iStack_3c = param_1;
        func_0x0c596120(uRam20101458,&uStack_40);
      }
      (*(code *)0x1c02b969)(param_1);
      return;
    }
  } while( true );
}


