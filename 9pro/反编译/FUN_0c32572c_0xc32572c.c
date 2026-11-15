//  @ 0xc32572c  (thumb)

undefined4 FUN_0c32572c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  
  iVar3 = *piRam200d4eac;
  *(undefined1 *)((int)param_1 + 6) = 1;
  piVar4 = (int *)param_1[3];
  func_0x0c30ebf8(*(undefined4 *)(iVar3 + 0x88));
  *(undefined4 *)(iVar3 + 0x88) = 0;
  func_0x0c30ebf8(*(undefined4 *)(iVar3 + 0x8c));
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 0x7c) = 0;
  *(undefined4 *)(iVar3 + 0x8c) = 0;
  if (*param_1 == 0) {
    *param_1 = *(int *)(iVar3 + 0x70);
  }
  else {
    *(int *)(iVar3 + 0x70) = *param_1;
  }
  if (piVar4 == (int *)0x0) {
    func_0x0c310c34(1,1,2,0);
  }
  else {
    iVar6 = *piVar4;
    if (iVar6 != 0) {
      if ((*(int *)(iVar3 + 0x80) == 0) ||
         (iVar1 = func_0x0c06674e(*(int *)(iVar3 + 0x80),iVar6,0xc), iVar1 != 0)) {
        *(int *)(iVar3 + 0x84) = iVar6;
        *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 1;
      }
      else {
        func_0x0c070790(iVar6);
        *piVar4 = 0;
      }
    }
    *(uint *)(iVar3 + 0x78) = (uint)*(ushort *)((int)piVar4 + 6) * 10;
    *(uint *)(iVar3 + 0x7c) = (uint)*(ushort *)(piVar4 + 2) * 0x500;
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    else {
      uVar2 = func_0x0c071170(0xc);
      uVar5 = *(undefined1 *)(iVar3 + 2);
      func_0x0c4349f0(uVar2,iVar3,0xc);
      func_0x0c30ef08(uRam200d4e84,&UNK_0c396b41,&UNK_0c396b41,uVar2,1);
    }
    uVar2 = func_0x0c071170(6);
    func_0x0c4349f0(uVar2,piVar4 + 1,6);
    func_0x0c30ef08(uRam200d4e84,&UNK_0c38e3b5,&UNK_0c38e3b5,uVar2,1);
    func_0x0c310c34(1,uVar5,2,0);
    *piVar4 = 0;
  }
  return 0;
}


