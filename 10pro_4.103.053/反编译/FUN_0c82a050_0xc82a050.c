// FUN_0c82a050 @ 0xc82a050  (thumb)

void FUN_0c82a050(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    iVar2 = func_0x0c595bb0(uRam2011573c);
    FUN_0c909258();
    func_0x0c596f60(iVar2,0);
    func_0x0c596cf0(iVar2,1);
    func_0x0c596248(iVar2,0x200007d1);
    func_0x0c596cf0(iVar2,0x4000);
    *(int *)(param_1 + 0x18) = iVar2;
  }
  cVar1 = func_0x0c596100(iVar2,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0c597700(*(undefined4 *)(param_1 + 0x18),0);
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar2 = func_0x0c595bb0(uRam2011573c);
      FUN_0c909258();
      func_0x0c596f60(iVar2,0,0);
      func_0x0c596cf0(iVar2,1);
      func_0x0c596248(iVar2,0x200007d1);
      func_0x0c596cf0(iVar2,0x4000);
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 == 0) {
        uVar4 = 0x2ccb1dc4;
        goto LAB_0c82a13e;
      }
      iVar2 = *(int *)(param_1 + 0x18);
    }
    func_0x0c5972e8(iVar2);
    func_0x0c5972e8(*(undefined4 *)(param_1 + 0x1c));
    piVar3 = (int *)**(int **)(param_1 + 0x20);
    if (*(int **)(param_1 + 0x20) != piVar3) {
      do {
        if (((piVar3 == (int *)0x0) || (piVar3[0xb] == 0)) ||
           (((uint)piVar3[5] < 2 && ((char)piVar3[6] == '\0')))) {
          FUN_0c829b44(*(undefined4 *)(param_1 + 0x1c),piVar3);
        }
        else {
          FUN_0c829b44(*(undefined4 *)(param_1 + 0x18),piVar3);
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)*(int *)(param_1 + 0x20));
    }
    return;
  }
  uVar4 = 0x2ccb1db4;
LAB_0c82a13e:
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecf44,uVar4);
  return;
}


