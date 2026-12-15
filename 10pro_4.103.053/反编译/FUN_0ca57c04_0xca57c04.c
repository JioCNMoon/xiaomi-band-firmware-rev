// FUN_0ca57c04 @ 0xca57c04  (thumb)

void FUN_0ca57c04(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [32];
  int iStack_a8;
  uint uStack_a4;
  int iStack_a0;
  int aiStack_9c [30];
  uint uStack_24;
  
  iVar5 = *param_2;
  func_0x0cbbb510(&uStack_a4,0,0x84);
  iStack_a8 = iVar5;
  switch(iVar5) {
  case -6:
    FUN_0ca4ef40(6,0,0x2ccfddf4);
    break;
  case -5:
    FUN_0ca4ef40(6,0,0x2ccfddc0,0x1e);
    uVar7 = 0xb;
    iVar2 = 0x2cbc4c5c;
    FUN_0ca4ef40(6,0,0x2ccfdde4,0x2cd67d20,0x2ccfddb4,0xb,0x2cbc4c5c);
    if (uStack_a4 != 0) goto LAB_0ca57da4;
    FUN_0ca56f38(param_1);
    FUN_0ca572b0(param_1,0xca57aad,&iStack_a8);
    goto LAB_0ca57cd4;
  case -4:
    FUN_0ca4ef40(6,0,0x2ccfdd88);
    uVar7 = 0xb;
    iVar2 = 0x2cbc4c5c;
    FUN_0ca4ef40(6,0,0x2ccfdda8,0x2cd67d20,0x2ccfddb4,0xb,0x2cbc4c5c);
    if (uStack_a4 == 0) {
      FUN_0ca56f38(param_1);
      FUN_0ca572b0(param_1,0xca57aad,&iStack_a8);
      uVar1 = uStack_a4;
      goto LAB_0ca57c70;
    }
    goto LAB_0ca57da4;
  case -3:
    uVar7 = 0x2ccfdd68;
    goto code_r0x0ca57d2e;
  case -2:
    uVar7 = 0x2ccfdd58;
code_r0x0ca57d2e:
    FUN_0ca4ef40(6,0,uVar7);
LAB_0ca57d32:
    FUN_0ca5620c(&uStack_d0,*(undefined4 *)(param_1 + 0x164),&iStack_a8);
    uStack_a4 = uStack_d0;
    iStack_a0 = iStack_cc;
    break;
  case -1:
    FUN_0ca4ef40(6,0,0x2ccfdd44);
    break;
  default:
    if (iVar5 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfde40,iVar5);
      break;
    }
    func_0x0cbbb510(auStack_c8,0,0x20);
    iVar2 = FUN_0ca6ade8(4,auStack_c8,iVar5);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(6,0,0x2ccfde10,*puVar3);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccfde2c,auStack_c8);
    }
    goto LAB_0ca57d32;
  }
  iVar2 = 0x2cbc4c5c;
  uVar7 = 0xb;
  FUN_0ca4ef40(6,0,0x2ccfdde4,0x2cd67d20,0x2ccfddb4,0xb,0x2cbc4c5c);
  if (uStack_a4 == 0) {
    FUN_0ca56f38(param_1);
    FUN_0ca572b0(param_1,0xca57aad,&iStack_a8);
    uVar1 = uStack_a4;
  }
  else {
LAB_0ca57da4:
    FUN_0ca56274(*(undefined4 *)(param_1 + 0x164),&iStack_a8);
    FUN_0ca56f38(param_1);
    FUN_0ca572b0(param_1,0xca57aad,&iStack_a8);
    uVar1 = uStack_a4;
    if (iVar5 == -5) {
LAB_0ca57cd4:
      uVar1 = uStack_24;
      if (uStack_24 != 0) {
        uVar4 = 0;
        piVar6 = &iStack_a0;
        do {
          piVar6 = piVar6 + 1;
          iVar5 = *piVar6;
          iVar2 = iVar5 + 8;
          iStack_a0 = iStack_a0 + (*(uint *)(iVar5 + 4) & 0xfffffffc);
          uVar7 = 0xb;
          FUN_0ca4ef40(6,0,0x2ccfdd20,*(uint *)(iVar5 + 4) & 0xfffffffc,8,0xb,iVar2,0x2ccef414);
          uVar4 = uVar4 + 1;
          uVar1 = uStack_24;
        } while (uVar4 < uStack_24);
      }
    }
  }
LAB_0ca57c70:
  uStack_a4 = uVar1;
  FUN_0ca4ef40(6,0,0x2ccfde64,0x2ccfde58,0x2ccfde70,uVar7,iVar2);
  FUN_0ca4ef40(6,0,0x2ccfde7c,uStack_a4,iStack_a0);
  return;
}


