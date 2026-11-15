/* list_create_ofview @ 0xc51dce8 */

void list_create_ofview(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *in_r12;
  bool bVar4;
  
  bVar4 = param_3 >> 0x10 == 0;
  while( true ) {
    in_r12[-3] = param_2;
    in_r12[-2] = param_3;
    in_r12[-1] = param_4;
    uVar1 = uRam0c51dd2c;
    uVar2 = uRam0c51dd28;
    if (bVar4) break;
    uVar2 = *unaff_r5;
    param_2 = unaff_r5[1];
    param_3 = unaff_r5[2];
    param_4 = unaff_r5[3];
    bVar4 = unaff_r5 + 4 == unaff_r6;
    unaff_r5 = unaff_r5 + 4;
    *in_r12 = uVar2;
    in_r12 = in_r12 + 4;
  }
  *(undefined1 *)in_r12 = *(undefined1 *)unaff_r5;
  iVar3 = func_0x0c9ae828(uVar1,uVar2);
  *(int *)(unaff_r4 + 0x4a4) = iVar3;
  if (iVar3 != 0) {
    return;
  }
  func_0x0c130d74(3,uRam0c51dd38,uRam0c51dd34,uRam0c51dd30);
  return;
}

