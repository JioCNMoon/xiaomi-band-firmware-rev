/* is_int @ 0xc4d0424 */

void is_int(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined1 uStack00000095;
  
  uVar1 = *(undefined2 *)(unaff_r4 + 0x36);
  *(char *)(unaff_r5 + 4) = (char)unaff_r4;
  uStack00000095 = (undefined1)uVar1;
  uVar1 = *(undefined2 *)(param_2 + 0x38);
  *(char *)(unaff_r5 + 5) = (char)uVar1;
  uVar2 = func_0x0c1316b8(0,uRam0c4d06b4,&stack0x00000090,param_4,uVar1);
  func_0x0c31afd4(uRam0c4d046c,uVar2);
  uVar2 = *puRam0c4d0470;
  *puRam0c4d0474 = 1;
  func_0x0c4cff80(uVar2);
  return;
}

