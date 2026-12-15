// FUN_0c57e890 @ 0xc57e890  (thumb)

void FUN_0c57e890(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_e0 [10];
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined1 uStack_c8;
  
  FUN_0c57ccd8();
  bVar1 = *(byte *)(param_2 + 0xbc);
  if ((bVar1 & 0xf) < 2) {
    piVar2 = *(int **)(param_1 + 0x1c);
    (**(code **)(*piVar2 + 0x4c))(piVar2,param_2,piVar2 + 0x1c4);
    func_0x0c595e30(*(int *)(param_1 + 0x1c) + 0x710,param_2,0xe0);
    *(int *)(param_1 + 0x4e8) = *(int *)(param_1 + 0x4e8) + 1;
    bVar1 = *(byte *)(param_2 + 0xbc);
  }
  if ((bVar1 & 0xf) != 0) {
    uVar7 = *(undefined4 *)(param_2 + 0xc4);
    uVar4 = *(undefined4 *)(param_2 + 200);
    uVar3 = *(undefined4 *)(param_2 + 0xc0);
    uVar5 = (uint)*(byte *)(param_2 + 0xbd);
    uVar6 = (uint)*(ushort *)(param_2 + 0xbe);
    FUN_0ca4ef40(6,0,0x2cc348b8,0x2cc30ae0,0x2cbcaff0,bVar1 & 0xf,uVar5,uVar6,uVar3,uVar4,uVar7);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x48))(*(int **)(param_1 + 0x1c),param_2);
    switch(*(undefined1 *)(param_2 + 0xbd)) {
    case 1:
      if ((int)((uint)*(byte *)(param_2 + 0xbc) << 0x1b) < 0) {
        func_0x0c596e18(auStack_e0,0,200);
        uStack_d5 = *(undefined1 *)(param_1 + 0x32b);
        uStack_c8 = 0x20;
        auStack_e0[0] = 1;
        uStack_d6 = 4;
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))(*(int **)(param_1 + 0x1c),auStack_e0);
      }
      else if ((*(char *)(param_1 + 0x32a) == '\x04') || (sRam201043b0 == 0x32d)) {
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))(*(int **)(param_1 + 0x1c),param_1 + 800);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc3490c,0x2cc30ae0,0x2cbcaff0,*(char *)(param_1 + 0x32a),uVar5,uVar6,
                     uVar3,uVar4,uVar7);
      }
      break;
    case 2:
      FUN_0c57e75c(param_1,param_1 + 800);
      break;
    case 4:
      FUN_0c57df60(param_1,param_1 + 800);
      break;
    case 5:
      FUN_0c57dff0(param_1,param_1 + 800);
      break;
    case 6:
      FUN_0c57e7fc(param_1,param_1 + 800);
    }
    if ((*(byte *)(param_2 + 0xbc) & 0xf) == 2) {
      piVar2 = *(int **)(param_1 + 0x1c);
      (**(code **)(*piVar2 + 0x4c))(piVar2,param_2,piVar2 + 0x1c4);
      func_0x0c595e30(*(int *)(param_1 + 0x1c) + 0x710,param_2,0xe0);
      *(int *)(param_1 + 0x4e8) = *(int *)(param_1 + 0x4e8) + 1;
      return;
    }
  }
  return;
}


