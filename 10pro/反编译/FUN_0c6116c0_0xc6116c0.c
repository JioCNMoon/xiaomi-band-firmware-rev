// FUN_0c6116c0 @ 0xc6116c0  (thumb)

undefined4 FUN_0c6116c0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_1c;
  
  piVar4 = *(int **)(param_1 + 0x14);
  iStack_1c = 0;
  uVar3 = *(ushort *)((int)piVar4 + 0x22) & 2;
  if ((*(ushort *)((int)piVar4 + 0x22) & 2) == 0) {
    iVar7 = *(int *)*piVar4;
    if (*(byte *)(iVar7 + 6) != 0) {
      piVar2 = (int *)(iVar7 + 0xc);
      do {
        piVar2 = piVar2 + 1;
        if (param_2 == *(uint *)(*piVar2 + 8)) {
          iStack_1c = *(int *)(*(int *)(*(int *)(iVar7 + 0xc) + 0x3c) + uVar3 * 8);
          if (iStack_1c == 0) {
            iStack_1c = 0x2cc80cbc;
          }
          else {
            iStack_1c = iStack_1c + 0x10;
          }
          iVar7 = 0x2cc04c8c;
          goto LAB_0c61170e;
        }
        uVar3 = uVar3 + 1;
      } while (*(byte *)(iVar7 + 6) != uVar3);
    }
    iVar6 = param_2 - (int)((int *)*piVar4 + 4);
    if ((-1 < iVar6) && (param_2 < (uint)piVar4[1])) {
      iVar5 = *(int *)(iVar7 + 0xc);
      iVar6 = iVar6 >> 4;
      iVar7 = (piVar4[4] - *(int *)(iVar5 + 0x34) >> 2) + -1;
      iStack_1c = FUN_0c614894(iVar5,iVar6 + 1,iVar7);
      if (iStack_1c == 0) {
        iVar7 = FUN_0c6113e0(iVar5,iVar7,iVar6,&iStack_1c);
        if (iVar7 == 0) {
          return 0x2cb31d9c;
        }
      }
      else {
        iVar7 = 0x2cb532a0;
      }
LAB_0c61170e:
      uVar1 = FUN_0c619a44(param_1,0x2cc04cac,iVar7,iStack_1c);
      return uVar1;
    }
  }
  return 0x2cb31d9c;
}


