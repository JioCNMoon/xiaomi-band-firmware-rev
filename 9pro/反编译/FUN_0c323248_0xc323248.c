//  @ 0xc323248  (thumb)

void FUN_0c323248(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_24 [8];
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  puVar4 = param_2;
  switch(param_1) {
  case 0:
    iVar6 = func_0x0c071170(0x19);
    iVar2 = *(int *)(*piRam200d4eac + 8);
    while ((iVar2 != 0 && (iVar1 = func_0x0c31690c(param_2,iVar2), iVar1 == 0))) {
      iVar2 = *(int *)(iVar2 + -8);
    }
    func_0x0c4349f0(iVar6,param_2,8);
    *(undefined1 *)(iVar6 + 8) = 0;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
      *(undefined1 *)(iVar6 + 8) = 0x10;
      func_0x0c4349f0(iVar6 + 9,*(undefined4 *)(iVar2 + 0x10));
      func_0x0c070790(*(undefined4 *)(iVar2 + 0x10));
      *(undefined4 *)(iVar2 + 0x10) = 0;
      FUN_0c31bbe8(iVar2);
    }
    goto code_r0x0c3232b8;
  case 1:
    uVar5 = 0xe;
    uVar3 = 0x201;
    break;
  case 2:
    iVar6 = FUN_0c322c28(0x202,param_2,0xe,1);
    if ((iVar6 != 0) && (iVar6 != 3)) goto LAB_0c323318;
    iVar6 = func_0x0c071170(0x19);
    func_0x0c4349f0(iVar6,param_2,8);
    *(undefined1 *)(iVar6 + 8) = 0;
code_r0x0c3232b8:
    func_0x0c3353e4(iVar6);
    goto LAB_0c323318;
  case 3:
    uVar5 = 0xe;
    uVar3 = 0x203;
    break;
  case 4:
    for (iVar6 = *(int *)*piRam200d4eac; iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
      iVar2 = func_0x0c31690c(iVar6 + 4,param_2);
      if (iVar2 != 0) {
        func_0x0c4349f0(iVar6 + 4,param_2,8);
        break;
      }
    }
    uVar5 = 0x46;
    uVar3 = 0x204;
    break;
  case 5:
    func_0x0c4349f0(auStack_24,param_2,8);
    uStack_1c = 6;
    uVar5 = 0xc;
    uStack_1a = 1;
    uVar3 = 5;
    puVar4 = auStack_24;
    break;
  case 6:
    iVar6 = FUN_0c322c28(0x206,param_2,0xe,1);
    if ((iVar6 == 0) || (iVar6 == 3)) {
      iVar2 = func_0x0c071170(9);
      func_0x0c4349f0(iVar2,param_2,8);
      *(bool *)(iVar2 + 8) = iVar6 == 0;
      func_0x0c335408(iVar2);
    }
  default:
    goto LAB_0c323318;
  case 8:
    for (iVar6 = *(int *)(*piRam200d4eac + 8); iVar6 != 0; iVar6 = *(int *)(iVar6 + -8)) {
      iVar2 = func_0x0c31690c(param_2,iVar6);
      if (iVar2 != 0) {
        if (*(int *)(iVar6 + 0x14) != 0) {
          func_0x0c4349f0(param_2 + 8,*(int *)(iVar6 + 0x14),0x10);
          func_0x0c4349f0(param_2 + 0x18,*(int *)(iVar6 + 0x14) + 0x10);
          func_0x0c070790(*(undefined4 *)(iVar6 + 0x14));
          *(undefined4 *)(iVar6 + 0x14) = 0;
          FUN_0c31bbe8(iVar6);
        }
        break;
      }
    }
    func_0x0c316b88(uRam200d5350,&UNK_0c3b6c9d,&UNK_0c3b6c9d,param_2,1);
    param_2 = (undefined1 *)0x0;
    goto LAB_0c323318;
  case 9:
    uVar5 = 0x28;
    uVar3 = 0x209;
  }
  FUN_0c322c28(uVar3,puVar4,uVar5,0);
LAB_0c323318:
  func_0x0c070790(param_2);
  return;
}


