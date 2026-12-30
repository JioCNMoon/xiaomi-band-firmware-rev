// FUN_0c0720f4 @ 0xc0720f4  (thumb)

int FUN_0c0720f4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  
  iVar5 = *param_1;
  if (iVar5 == 0) goto LAB_0c07211c;
  if ((uint)param_1[2] <= (uint)*(byte *)(param_1 + 1)) goto LAB_0c072118;
  uVar3 = param_1[2] - (uint)*(byte *)(param_1 + 1);
  *(uint *)(iVar5 + 8) = uVar3;
  if (*(byte *)(iVar5 + 4) <= uVar3) goto LAB_0c07211c;
  uVar2 = 100;
  while( true ) {
    while( true ) {
      param_1 = (int *)FUN_0c064b8a(0x2c5e6483,uVar2,0,uVar3,param_4);
LAB_0c072118:
      *(undefined4 *)(iVar5 + 8) = 0;
LAB_0c07211c:
      bVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar2 = getBasePriority();
        bVar6 = (byte)uVar2;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if ((int)((uint)uRam20097edc << 0x10) < 0) {
        piVar4 = (int *)0x200b7de8;
      }
      else {
        piVar4 = (int *)0x200afd40;
      }
      *param_1 = *piVar4;
      *piVar4 = (int)param_1;
      FUN_0c03caf8(0x20097edc);
      uVar3 = (uint)(short)uRam20097edc;
      if ((int)uVar3 < 0x801) break;
      uVar2 = 0x93;
    }
    FUN_0c03caf8(0x200980bc);
    uVar3 = (uint)sRam200980bc;
    if ((int)uVar3 < 0x701) break;
    uVar2 = 0x97;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return iVar5;
}


