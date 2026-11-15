/* hmacDigest @ 0xc2fc788 */

void hmacDigest(undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_r7;
  int in_r12;
  
  uVar3 = *(undefined2 *)(in_r12 + 4);
  uVar2 = *(undefined1 *)(unaff_r7 + 0x28);
  uVar1 = *param_2;
  *(undefined4 *)(unaff_r7 + 8) = param_1;
  *(undefined2 *)(unaff_r7 + 0xc) = uVar3;
  switch(uVar2) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    *(undefined4 *)(unaff_r7 + 4) = param_4;
    iVar4 = func_0x0c3042f8(3);
    if (iVar4 != 0) {
      func_0x0c130d74(3,uRam0c2fc7d8,uVar2,*(undefined4 *)(unaff_r7 + 4));
    }
  }
  func_0x0c2ff11c(unaff_r7 + 8,uVar1);
  return;
}

