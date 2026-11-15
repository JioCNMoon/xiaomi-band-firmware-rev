//  @ 0xc2627e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c2628ae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c2628b2) */

void FUN_0c2627e4(int param_1,uint *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *unaff_r4;
  uint unaff_r5;
  uint uVar5;
  uint *puVar6;
  int unaff_r8;
  uint *puVar7;
  int in_lr;
  bool bVar8;
  int iStack_14;
  uint uStack_10;
  
  puVar7 = (uint *)&iStack_14;
  bVar8 = param_2 == (uint *)0x0;
  iVar1 = param_1;
  puVar4 = param_2;
  uVar5 = unaff_r5 >> 0x10;
  puVar6 = param_2;
  iStack_14 = param_1;
  uStack_10 = param_4;
  if ((unaff_r5 >> 0xf & 1) != 0 && !bVar8) goto LAB_0c262808;
  iVar1 = 0xc;
  do {
    ((int *)puVar7)[-1] = in_lr;
    ((int *)puVar7)[-2] = unaff_r8;
    ((int *)puVar7)[-3] = (int)puVar6;
    ((int *)puVar7)[-4] = param_1;
    ((int *)puVar7)[-5] = uVar5;
    puVar6 = (uint *)((int *)puVar7 + -6);
    *puVar6 = (uint)unaff_r4;
    unaff_r8 = iVar1;
    puVar7 = puVar6;
    if (param_2 != (uint *)0x29) {
      bVar8 = ((uint)param_2 & 0xfffffffd) == 0x1d;
      puVar4 = param_2;
      unaff_r4 = param_2;
      uVar5 = param_4;
      param_1 = param_3;
LAB_0c262808:
      param_3 = param_1;
      param_4 = uVar5;
      param_2 = unaff_r4;
      if (!bVar8) goto LAB_0c26280a;
      if (puVar4 != (uint *)0x1f) {
        if (iVar1 != 0) {
          puVar4 = (uint *)0x1e;
          iVar1 = unaff_r8;
          goto LAB_0c262810;
        }
LAB_0c26285a:
        uVar3 = FUN_0c25fbc4();
LAB_0c262860:
        func_0x0c068350(param_3,param_4,0x2c7b6878,uVar3);
        return;
      }
      goto LAB_0c262838;
    }
    puVar4 = (uint *)0x9;
LAB_0c26280a:
    iVar1 = unaff_r8;
    if (unaff_r8 == 0) {
LAB_0c262856:
      if (param_2 == (uint *)0x26) {
        uVar3 = FUN_0c25fba4();
        goto LAB_0c262860;
      }
      goto LAB_0c26285a;
    }
LAB_0c262810:
    iVar2 = FUN_0c260a58(iVar1,puVar4);
    if (iVar2 == 0) goto LAB_0c262856;
    if (param_2 == (uint *)0x19) {
      FUN_0c261ac4(iVar1,0x19);
      iVar2 = FUN_0c260a34();
      if (iVar2 == 0) {
        uVar3 = FUN_0c25fbc4();
        func_0x0c068350(param_3,param_4,0x2c7b6878,uVar3);
        return;
      }
      goto LAB_0c262884;
    }
    if (param_2 == (uint *)0x1c) {
      uVar3 = func_0x0c0645e0(0x2c6b55bc);
      func_0x0c068350(param_3,param_4,0x2c7b6878,uVar3);
      return;
    }
    if (param_2 != (uint *)0x29) {
      unaff_r8 = iVar1;
      if (param_2 == (uint *)0x19) {
LAB_0c262884:
        FUN_0c262320(iVar1,param_3,param_4);
      }
      else {
LAB_0c262838:
        iVar1 = FUN_0c260aaa(unaff_r8,&UNK_0c2df901,param_2);
        if (param_2 == (uint *)0x1f) {
          iVar1 = FUN_0c25f978(unaff_r8,0x1f);
        }
        if (iVar1 != 0) {
          FUN_0c2623d0(unaff_r8,iVar1,param_3,param_4);
        }
      }
      return;
    }
    param_2 = (uint *)0x11;
    in_lr = 0xc2628b3;
    unaff_r4 = (uint *)0x29;
    uVar5 = param_4;
    param_1 = param_3;
    unaff_r8 = iVar1;
  } while( true );
}


