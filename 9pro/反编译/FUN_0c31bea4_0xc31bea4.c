//  @ 0xc31bea4  (thumb)

void FUN_0c31bea4(undefined4 *param_1,undefined2 param_2)

{
  short *psVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int *piVar7;
  int iVar8;
  
  piVar7 = (int *)*param_1;
  func_0x0c46a6f2(*piRam200d4e88,param_1);
  func_0x0c30ec40(param_1 + 2);
  iVar8 = param_1[1];
  if (iVar8 != 0) {
    bVar2 = *(byte *)((int)param_1 + 0x21);
    if (bVar2 < 5) {
      if (2 < bVar2) {
        func_0x0c426c90(iVar8);
      }
    }
    else if ((byte)(bVar2 + 0x12) < 2) {
      while (puVar5 = (undefined4 *)func_0x0c30e8ce(iVar8), puVar5 != (undefined4 *)0x0) {
        func_0x0c070790(*puVar5);
        func_0x0c070790(puVar5 + -2);
      }
      func_0x0c070790(*(undefined4 *)(iVar8 + 8));
      func_0x0c070790(iVar8);
    }
  }
  while (puVar5 = (undefined4 *)func_0x0c30e8ce(param_1 + 3), puVar5 != (undefined4 *)0x0) {
    func_0x0c070790(*puVar5);
    func_0x0c070790(puVar5 + -2);
  }
  if ((piVar7 != (int *)0x0) &&
     (iVar8 = func_0x0c46a716(*(undefined4 *)(*piRam200d4e88 + 8),piVar7), iVar8 != 0)) {
    iVar8 = *piVar7;
    while (iVar8 != 0) {
      psVar1 = (short *)(iVar8 + 4);
      iVar8 = *(int *)(iVar8 + -8);
      if (*psVar1 == *(short *)(param_1 + 0x1d)) {
        FUN_0c31bdc0(piVar7);
      }
    }
    if (*(char *)(param_1 + 0x1e) < '\0') {
      if ((int)((uint)*(byte *)((int)piVar7 + 0x2b) << 0x1f) < 0) {
        func_0x0c33532c();
      }
      else {
        uVar4 = *(undefined2 *)(param_1 + 0x1c);
        puVar6 = (undefined2 *)func_0x0c30e73e(0x10);
        *(undefined **)(puVar6 + 4) = &UNK_0c39ca09;
        uVar3 = *(undefined2 *)((int)piVar7 + 0x26);
        *puVar6 = uVar4;
        puVar6[6] = uVar3;
        *(undefined1 *)(puVar6 + 7) = 2;
        *(undefined1 *)(puVar6 + 2) = 2;
        func_0x0c30ef08(uRam200d4e84,&UNK_0c392c1d,&UNK_0c392c1d,puVar6,2);
      }
    }
    func_0x0c310524(piVar7[2]);
  }
  puVar6 = (undefined2 *)func_0x0c071170(0xc);
  func_0x0c4349c0(puVar6,0,0xc);
  if (piVar7 != (int *)0x0) {
    func_0x0c4349f0(puVar6 + 2,piVar7 + 4,8);
  }
  uVar3 = *(undefined2 *)(param_1 + 0x1d);
  puVar6[1] = param_2;
  *puVar6 = uVar3;
  (*(code *)param_1[5])(6,puVar6);
  func_0x0c070790(param_1 + -2);
  return;
}


