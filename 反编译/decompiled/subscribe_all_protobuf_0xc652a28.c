/* subscribe_all_protobuf @ 0xc652a28 */

void subscribe_all_protobuf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
  iVar2 = func_0x0c9fdf8c(0xb,0xd,unaff_r7 + 4,0xc);
  if (iVar2 != 0) {
    func_0x0c648a70(0xb);
  }
  puVar1 = puRam0c652a64;
  *puRam0c652a64 = 0;
  *(undefined2 *)(puVar1 + 1) = 0;
  return;
}

