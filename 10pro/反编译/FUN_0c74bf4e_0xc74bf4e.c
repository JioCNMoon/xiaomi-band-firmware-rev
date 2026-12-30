// FUN_0c74bf4e @ 0xc74bf4e  (thumb)

void FUN_0c74bf4e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  
  uVar2 = *unaff_r8;
  unaff_r4[1] = param_3;
  unaff_r4[2] = param_4;
  FUN_0c780c98(uVar2);
  FUN_0c72ac34(*(int *)*unaff_r10 + 0x10);
  FUN_0c780ca8(*unaff_r8);
  bVar1 = *(byte *)(unaff_r4 + 4);
  bVar3 = bVar1;
  if (bVar1 < 0xfe) {
    bVar3 = bVar1 + 1;
  }
  if (bVar1 < 0xfe) {
    *(byte *)(unaff_r4 + 4) = bVar3;
  }
  uVar2 = FUN_0c73f1cc(unaff_r4 + 1);
  *unaff_r4 = uVar2;
  return;
}


