// FUN_0c743038 @ 0xc743038  (FUN_0c3a2658)

void FUN_0c743038(int param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  
  piVar6 = *(int **)*puRam2013bdbc;
  while( true ) {
    if (piVar6 == (int *)0x0) {
      return;
    }
    if ((param_1 == *piVar6) && (*(short *)((int)piVar6 + 0x76) == *(short *)(param_2 + 4))) break;
    piVar6 = (int *)piVar6[-2];
  }
  uVar1 = *(ushort *)(param_2 + 6);
  uVar5 = (uint)*(ushort *)(piVar6[1] + 0xe) + (uint)uVar1;
  if (uVar5 < 0x10000) {
    *(short *)(piVar6[1] + 0xe) = (short)uVar5;
    func_0x0c741c7c(piVar6[1],piVar6);
    puVar4 = (undefined4 *)func_0x0c780c54(4);
    *puVar4 = 0;
    iVar3 = piVar6[0x1d];
    *(ushort *)((int)puVar4 + 2) = uVar1;
    *(short *)puVar4 = (short)iVar3;
    (*(code *)piVar6[5])(0x11);
    return;
  }
  bVar2 = *(byte *)(piVar6 + 0x1e);
  if (bVar2 < 10) {
    if (7 < bVar2) {
      func_0x0c740a94(piVar6);
      return;
    }
    if (bVar2 == 2) {
LAB_0c7430c8:
      func_0x0c7425c0(*piVar6,piVar6,*(short *)((int)piVar6 + 0x76),
                      *(undefined1 *)((int)piVar6 + 0x79),4,0,3);
      return;
    }
  }
  else if (bVar2 == 0x83) goto LAB_0c7430c8;
  func_0x0c741124(piVar6,0x40a);
  return;
}


