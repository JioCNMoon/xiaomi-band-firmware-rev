// FUN_0cad599c @ 0xcad599c  (thumb)

void FUN_0cad599c(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  cVar1 = *param_2;
  *(char *)(param_1 + 4) = cVar1;
  bVar2 = param_2[1];
  *(byte *)(param_1 + 5) = bVar2;
  *(char *)(param_1 + 6) = param_2[2];
  bVar3 = param_2[3];
  *(byte *)(param_1 + 7) = bVar3;
  iVar5 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 8) = iVar5;
  iVar7 = *(int *)(param_2 + 8);
  *(int *)(param_1 + 0xc) = iVar7;
  if (bVar3 < 5) {
    uVar4 = 5;
LAB_0cad59c6:
    *(undefined1 *)(param_1 + 7) = uVar4;
  }
  else if (0x96 < bVar3) {
    uVar4 = 0x96;
    goto LAB_0cad59c6;
  }
  if (iVar5 < 0x32) {
    uVar6 = 0x32;
LAB_0cad59ce:
    *(undefined4 *)(param_1 + 8) = uVar6;
  }
  else if (0xfa < iVar5) {
    uVar6 = 0xfa;
    goto LAB_0cad59ce;
  }
  if (iVar7 < 0x14) {
    uVar6 = 0x14;
LAB_0cad59d6:
    *(undefined4 *)(param_1 + 0xc) = uVar6;
  }
  else if (0xfa < iVar7) {
    uVar6 = 0xfa;
    goto LAB_0cad59d6;
  }
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 5) = 0x19;
    *(undefined1 *)(*(int *)(param_1 + 0x2a24) + 4) = 0x19;
  }
  else {
    if (bVar2 < 10) {
      uVar4 = 10;
LAB_0cad5a7a:
      *(undefined1 *)(param_1 + 5) = uVar4;
    }
    else if (200 < bVar2) {
      uVar4 = 200;
      goto LAB_0cad5a7a;
    }
    FUN_0cad5f44(*(int *)(param_1 + 0x2a24),*(undefined1 *)(param_1 + 5));
  }
  FUN_0c561638(2,0x2ce1953a,0x2ce198d5,(int)cRam2ce47c6a,0x2ce1953a,*param_2,param_2[1],param_2[2],
               param_2[3],*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
               *(undefined1 *)(param_1 + 5));
  if (*(byte *)(param_1 + 5) < 10) {
    uVar4 = 10;
  }
  else {
    if (*(byte *)(param_1 + 5) < 0xc9) goto LAB_0cad5a22;
    uVar4 = 200;
  }
  *(undefined1 *)(param_1 + 5) = uVar4;
LAB_0cad5a22:
  uVar6 = FUN_0cad6ecc(*(undefined1 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 7));
  *(undefined4 *)(param_1 + 0x293c) = uVar6;
  if (*(short *)(param_1 + 0x12) == 0) {
    *(short *)(param_1 + 0x12) = (short)((int)((float)(byte)param_2[1] / 25.0) << 3);
  }
  return;
}


