// funcScrollTo @ 0xc353098  (thumb)

undefined8 funcScrollTo(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = func_0x0c14dd54(param_1,uRam200d59c4);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  piVar2 = (int *)func_0x0c4916d8(0x18);
  if (param_4 == 3) {
    param_3 = (int *)0x0;
  }
  *piVar2 = (int)param_3;
  piVar2[1] = param_4;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[2] = (int)(piVar2 + 3);
  if (iVar3 == -1) {
    *(int **)(iVar1 + 0x28) = piVar2;
  }
  if (piVar2[1] == -1) {
    uVar6 = ((uint)*(byte *)(*piVar2 + 5) << 0x1b) >> 0x1f;
  }
  else {
    uVar6 = 0;
  }
  uVar5 = iVar3 + 1;
  bVar7 = uVar5 == 0;
  if (bVar7) {
    uVar5 = (uint)*(byte *)(iVar1 + 5);
  }
  bVar4 = (byte)uVar5;
  if (bVar7) {
    bVar4 = bVar4 & 0xef | (byte)(uVar6 << 4);
  }
  if (bVar7) {
    *(byte *)(iVar1 + 5) = bVar4;
  }
  return uVar8;
}


