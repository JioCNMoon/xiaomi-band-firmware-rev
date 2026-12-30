// on_create @ 0xc183038  (thumb)

void on_create(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined4 uStack_420;
  undefined1 auStack_41c [1024];
  
  iVar3 = 0;
  iVar6 = *param_1;
  uStack_420 = 0;
  func_0x0c4349c0(auStack_41c,0,0x3fc);
  iVar2 = func_0x0c2ff458(*(undefined4 *)(iVar6 + 0xc),&uStack_420,0x400);
  while (0 < iVar2) {
    piVar4 = *(int **)(iVar6 + 0x6c);
    iVar3 = iVar3 + iVar2;
    while (piVar4 != (int *)(iVar6 + 0x70)) {
      (**(code **)(*(int *)piVar4[4] + 0x20))((int *)piVar4[4],&uStack_420,iVar2);
      piVar1 = (int *)piVar4[1];
      piVar5 = piVar4;
      if ((int *)piVar4[1] == (int *)0x0) {
        do {
          piVar4 = (int *)piVar5[2];
          bVar7 = piVar5 != (int *)*piVar4;
          piVar5 = piVar4;
        } while (bVar7);
      }
      else {
        do {
          piVar4 = piVar1;
          piVar1 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
    }
    iVar2 = func_0x0c2ff458(*(undefined4 *)(iVar6 + 0xc),&uStack_420,0x400);
  }
  if (0x7ff < iVar3) {
    func_0x0c06b0e8(4,0x2c667678,0x2c667670,iVar3);
  }
  return;
}


