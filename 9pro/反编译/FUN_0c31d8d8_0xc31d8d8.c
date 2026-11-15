//  @ 0xc31d8d8  (thumb)

void FUN_0c31d8d8(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)func_0x0c30e8ce(param_1 + 1);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  if (param_2 != 0) {
    puVar3 = (undefined2 *)func_0x0c071170(4);
    *puVar3 = (short)param_2;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)((int)puVar2 + 0xe);
    func_0x0c31771c(*puVar2,puVar2[1],0,puVar3);
  }
  cVar1 = *(char *)((int)puVar2 + 0xe);
  iVar4 = puVar2[2];
  if (cVar1 == '\x05') {
    iVar4 = iVar4 + 8;
  }
  else if (cVar1 == '\a') {
    func_0x0c30e936(iVar4);
    iVar4 = iVar4 + 0xc;
  }
  else if (cVar1 != '\x03') goto LAB_0c31d922;
  func_0x0c30e936(iVar4);
LAB_0c31d922:
  func_0x0c070790(puVar2[2]);
  func_0x0c070790(puVar2 + -2);
  if (*param_1 != 0) {
    func_0x0c30ec40(param_1);
  }
  func_0x0c070790(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  iVar4 = func_0x0c46a716(*(undefined4 *)*puRam200d4edc,param_1);
  if (iVar4 != 0) {
    if (param_1[1] == 0) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x2a) << 0x1e)) {
        if (param_2 == 0x16) {
          func_0x0c31d9b4(param_1);
        }
        else {
          puVar3 = (undefined2 *)func_0x0c071170(2);
          *puVar3 = (short)param_1[7];
          iVar4 = func_0x0c4288ec(puRam200d4edc,5000,2,&UNK_0c39da2d,puVar3,2);
          *param_1 = iVar4;
        }
      }
    }
    else {
      refreshPage(param_1);
    }
  }
  return;
}


