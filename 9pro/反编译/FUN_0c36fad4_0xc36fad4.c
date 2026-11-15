//  @ 0xc36fad4  (thumb)

void FUN_0c36fad4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bStack_34;
  undefined1 auStack_33 [7];
  undefined1 *puStack_2c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    func_0x0c35e5e0(2,0x2c73f574,0x2c73f55e,0x227,0x2c73f55e);
  }
  iVar5 = *(int *)(param_1 + 0x20);
  if (iVar5 != 0) goto LAB_0c36fb20;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f55e,0x22a,0x2c73f5ef,0x2c73f5bf,0x2c5e8ede,0x2c73f5ae);
  uVar2 = 0x22a;
  while( true ) {
    func_0x0c064b8a(0x2c73f3a3,uVar2,0);
LAB_0c36fb20:
    if (*(int *)(iVar5 + 0x9c) != 0) break;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f55e,0x22c,0x2c73f611,0x2c73f5bf,0x2c5e8ede,0x2c70a6f4);
    uVar2 = 0x22c;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x58) + 0x14);
    iVar6 = *(int *)(iVar4 + 4);
    while (iVar4 != *(int *)(param_1 + 0x58) + 0x10) {
      if (*(char *)(iVar4 + 0x20) != '\0') {
        func_0x0c4711bc(iVar4);
        iVar7 = *(int *)(iVar4 + 8);
        if (iVar7 == 0xb) {
          uVar2 = func_0x0c35d530(iVar4);
          bStack_34 = 0;
          uVar2 = func_0x0c41e9c8(param_1,uVar2,&bStack_34);
          if (bStack_34 == 2) {
            func_0x0c35e5e0(2,0x2c73f633,0x2c73f55e,0x23c);
          }
          (**(code **)(**(int **)(param_1 + 0x30) + 0x4c))
                    (*(int **)(param_1 + 0x30),*(undefined4 *)(iVar4 + 8),uVar2);
          func_0x0c070790(uVar2);
        }
        else if (*(int *)(iVar4 + 0xc) == 9999) {
          uVar2 = func_0x0c35d530(iVar4);
          if (iVar7 == 0x3d) {
            uVar1 = func_0x0c434888();
            func_0x0c0781a8(&bStack_34,uVar2,uVar1);
            puVar3 = puStack_2c;
            if (-1 < (int)((uint)bStack_34 << 0x1f)) {
              puVar3 = auStack_33;
            }
            iVar7 = func_0x0c35d698(*(int *)(iVar5 + 0x70) + 0x3c);
            if (((iVar7 != 0) ||
                ((*(int *)(iVar5 + 0x74) != 0 &&
                 (iVar7 = func_0x0c35d698(*(int *)(iVar5 + 0x74) + 0x3c,puVar3), iVar7 != 0)))) &&
               (*(int *)(iVar7 + 0xc) != 0)) {
              func_0x0c0783be(&bStack_34);
            }
            puVar3 = puStack_2c;
            if (-1 < (int)((uint)bStack_34 << 0x1f)) {
              puVar3 = auStack_33;
            }
            (**(code **)(**(int **)(param_1 + 0x30) + 0x4c))
                      (*(int **)(param_1 + 0x30),*(undefined4 *)(iVar4 + 8),puVar3);
            func_0x0c0761d8(&bStack_34);
          }
          else {
            (**(code **)(**(int **)(param_1 + 0x30) + 0x4c))(*(int **)(param_1 + 0x30),iVar7,uVar2);
          }
        }
        *(undefined1 *)(iVar4 + 0x20) = 0;
      }
      iVar4 = iVar6;
      iVar6 = *(int *)(iVar6 + 4);
    }
  }
  return;
}


