//  @ 0xc4a4530  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a4578: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a45aa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a4552: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a457c) */
/* WARNING: Removing unreachable block (ram,0x0c4a45ae) */

void FUN_0c4a4530(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar4;
  undefined4 in_lr;
  undefined4 uStack_28;
  
  uVar4 = param_3;
  uStack_28 = param_4;
  func_0x0c4347b0(0x640);
  switch(param_3) {
  case 0:
    uVar1 = 0x2c7a47ef;
    break;
  case 1:
    uVar1 = 0x2c7a4814;
    break;
  case 2:
    uVar1 = 0x2c7a4832;
    break;
  case 3:
    uVar1 = 0x2c7a4855;
    break;
  default:
    param_4 = 0x2c7a4878;
    if (param_2 == 0) {
      uVar3 = extraout_r1;
      param_4 = uStack_28;
      switch(param_3) {
      case 0:
        uVar1 = 0x2c7a4885;
        break;
      case 1:
        uVar1 = 0x2c7a4899;
        break;
      case 2:
        uVar1 = 0x2c7a48a6;
        break;
      case 3:
        uVar1 = 0x2c7a48b8;
        break;
      default:
        return;
      }
    }
    else if (param_2 < 100) {
      uVar1 = 0x2c7a4878;
      in_lr = 0xc4a45af;
      uVar3 = 1;
      unaff_r4 = param_2;
      unaff_r5 = param_3;
      register0x00000054 = (BADSPACEBASE *)&uStack_28;
    }
    else {
      uVar1 = 0x2c7a4878;
      in_lr = 0xc4a457d;
      uVar3 = 1;
      unaff_r4 = param_2;
      unaff_r5 = param_3;
      register0x00000054 = (BADSPACEBASE *)&uStack_28;
    }
    goto SUB_0c4a710c;
  }
  in_lr = 0xc4a4557;
  uVar3 = param_2;
  unaff_r4 = param_2;
  unaff_r5 = param_3;
  register0x00000054 = (BADSPACEBASE *)&uStack_28;
SUB_0c4a710c:
  *(undefined4 *)((int)register0x00000054 + -4) = param_4;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar4;
  *(uint *)((int)register0x00000054 + -0xc) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar1;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x1c) = unaff_r4;
  uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10);
  func_0x0c4349c0((undefined4 *)((int)register0x00000054 + -0x120),0,0x100);
  *(undefined4 **)((int)register0x00000054 + -0x124) =
       (undefined4 *)((int)register0x00000054 + -0xc);
  iVar2 = func_0x0c06860c((undefined4 *)((int)register0x00000054 + -0x120),0xff,uVar4,
                          (undefined4 *)((int)register0x00000054 + -0xc));
  if (0 < iVar2) {
    if (iRam200e9c94 == 0) {
      func_0x0c06b0e8(2,0x2c63ffd7,(undefined4 *)((int)register0x00000054 + -0x120));
    }
    else {
      func_0x0c06b7aa((undefined4 *)((int)register0x00000054 + -0x120),1);
      func_0x0c06b7aa(0x2c77f9e2,1,2,iRam200e9c94);
      func_0x0c06a2d0(iRam200e9c94);
    }
  }
  return;
}


