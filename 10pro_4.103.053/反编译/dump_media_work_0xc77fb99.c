// dump_media_work @ 0xc77fb99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dump_media_work(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c77f5dc();
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c77fbf4,_DAT_0c77fbf0,_DAT_0c77fbec);
    return;
  }
  func_0x0c597080(param_1 + 0x18,0);
  iVar2 = _DAT_0c77fbe8;
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if ((iVar2 == 0) || (iVar3 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c77f640,_DAT_0c77f63c,_DAT_0c77f638);
    return;
  }
  if ((iVar3 == 0) || (iVar2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c4,_DAT_0c5f57c0,_DAT_0c5f57bc);
    return;
  }
  piVar1 = (int *)func_0x0ca58054(0x14);
  if (piVar1 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c8,_DAT_0c5f57c0,_DAT_0c5f57bc);
  }
  else {
    piVar1[2] = iVar2;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar2 = *(int *)(iVar3 + 0x10);
    *piVar1 = iVar3 + 0xc;
    piVar1[1] = iVar2;
    **(int **)(iVar3 + 0x10) = (int)piVar1;
    *(int **)(iVar3 + 0x10) = piVar1;
  }
  return;
}


