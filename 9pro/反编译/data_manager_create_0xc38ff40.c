// data_manager_create @ 0xc38ff40  (thumb)

void data_manager_create(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined *puVar12;
  undefined4 uVar13;
  int *piStack_38;
  undefined4 uStack_34;
  
  (**(code **)(*param_1 + 0x114))();
  (**(code **)(*param_1 + 0x148))(param_1);
  (**(code **)(*param_1 + 0x11c))(param_1);
  if (param_1[0x8b] == 0) {
    iVar3 = func_0x0c3eff70();
    param_1[0x8c] = iVar3;
    *(undefined1 *)(iVar3 + 0x14) = 1;
    iVar7 = param_1[0x8c];
    piVar4 = (int *)func_0x0c4916d8(0x21c);
    piVar4[10] = 0x7faaaaaa;
    piVar4[7] = 0x7fc00000;
    piVar4[8] = 0x7fc00000;
    piVar4[9] = 0x7fc00000;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    *piVar4 = 0;
    *(undefined2 *)(piVar4 + 1) = 1;
    piVar4[6] = 0;
    func_0x0c4349c0(piVar4 + 0xb,0,0x24);
    func_0x0c468814();
    func_0x0c4349c0(piVar4 + 0x14,0,0x24);
    func_0x0c468814();
    func_0x0c4349c0(piVar4 + 0x1d,0,0x24);
    func_0x0c468814();
    func_0x0c4349c0(piVar4 + 0x26,0,0x24);
    func_0x0c468814();
    piVar4[0x2f] = 0x7faaaaaa;
    piVar4[0x30] = 0x7faaaaaa;
    piVar4[0x31] = 0x7fc00000;
    piVar4[0x32] = 0x7fc00000;
    piVar4[0x33] = 0x7fc00000;
    piVar4[0x34] = 0x7fc00000;
    piVar4[0x35] = 0x7fc00000;
    uStack_34 = 7;
    piStack_38 = piVar4 + 6;
    func_0x0c4686b6(&piStack_38,1);
    uStack_34 = 10;
    piStack_38 = piVar4 + 6;
    func_0x0c4686b6(&piStack_38,4);
    func_0x0c4349c0(piVar4 + 0x36,0,0x11c);
    func_0x0c4686fc();
    piVar4[0x7f] = 0;
    piVar4[0x80] = 0;
    piVar4[0x81] = 0;
    piVar4[0x82] = iVar7;
    iVar2 = iRam2c744030;
    iVar3 = iRam2c74402c;
    cVar1 = *(char *)(iVar7 + 10);
    piVar4[0x7d] = 0;
    piVar4[0x7e] = 0;
    piVar4[0x83] = iVar3;
    piVar4[0x84] = iVar2;
    piVar4[0x85] = iVar3;
    piVar4[0x86] = iVar2;
    if (cVar1 != '\0') {
      func_0x0c3ef43c(piVar4);
    }
    piVar5 = (int *)param_1[0x8a];
    param_1[0x8b] = (int)piVar4;
    *piVar4 = (int)piVar5;
    iVar3 = (**(code **)(*piVar5 + 8))();
    uVar6 = iVar3 - 0x1cU & 0xff;
    if ((uVar6 < 0x1b) && ((int)((0x413cc09U >> uVar6) << 0x1f) < 0)) {
      iVar3 = param_1[0x8b];
      *(byte *)(iVar3 + 4) = *(byte *)(iVar3 + 4) & 0xef;
      if (*(int *)(iVar3 + 0x200) != *(int *)(iVar3 + 0x1fc)) {
        func_0x0c3f4040(iVar3,0x2c743d1e);
      }
      *(byte *)(iVar3 + 4) = *(byte *)(iVar3 + 4) & 0xf7 | 8;
      *(undefined **)(iVar3 + 8) = &UNK_0c40c34b;
    }
    func_0x0c3f05a4((float)(longlong)*(int *)(param_1[0x8a] + 0x60),param_1[0x8b]);
    func_0x0c3f05d4((float)(longlong)*(int *)(param_1[0x8a] + 100),param_1[0x8b]);
    func_0x0c3effa4(param_1[0x8b],0);
    puVar12 = &UNK_0c46ca4d;
    uVar13 = 0;
    func_0x0c41e690(param_1[0x8b],&UNK_0c46ca4d,0,1);
    puVar10 = &UNK_0c46ca1d;
    uVar11 = 0;
    func_0x0c41e690(param_1[0x8b],&UNK_0c46ca1d,0,0);
    puVar8 = &UNK_0c46ca29;
    uVar9 = 0;
    func_0x0c41e690(param_1[0x8b],&UNK_0c46ca29,0,2);
    func_0x0c41e690(param_1[0x8b],&UNK_0c46ca59,0,0,&UNK_0c46ca59,0,puVar8,uVar9,puVar10,uVar11,
                    puVar12,uVar13);
    func_0x0c3f003a(0x3f800000,param_1[0x8b]);
    piVar4 = (int *)(**(code **)(*(int *)param_1[0x8a] + 0x30))();
    if ((piVar4 != (int *)0x0) &&
       ((iVar3 = (**(code **)(*piVar4 + 0x168))(), iVar3 != 0 ||
        (iVar3 = (**(code **)(*piVar4 + 0x16c))(piVar4), iVar3 != 0)))) {
      func_0x0c3f003a(0,param_1[0x8b]);
    }
    func_0x0c3f0080(param_1[0x8b]);
    func_0x0c3efff6(0,param_1[0x8b]);
    uStack_34 = 0;
    piStack_38 = (int *)&UNK_0c46ca41;
    func_0x0c4184bc(param_1[0x8b],&UNK_0c46ca41,0,4);
    func_0x0c4184bc(param_1[0x8b],&UNK_0c46ca35,0,0);
    watchface_refresh_async_render(param_1[0x8a]);
  }
  param_1[0x39] = (int)param_1;
  param_1[0x3a] = param_1[1];
  return;
}


