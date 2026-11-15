/* Alpha @ 0xc558b04 */

void Alpha(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  uint unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined2 *)(unaff_r4 + 0x3a) = param_2;
    uVar2 = *(undefined4 *)(param_4 + 0x28);
    func_0x0c4c851c(*(undefined2 *)((unaff_r4 >> 0x11) + 0x10),2);
    uVar2 = func_0x0c4c8734(uVar2,1);
    uVar2 = func_0x0c4c8734(uVar2,1);
    uRam0c558b14 = CONCAT13(uRam0c558b14._3_1_,0x990000);
    uRam0c558b14 = CONCAT22(uRam0c558b14._2_2_,0x9999);
    func_0x0c4c8ac4(uVar2,uRam0c558b14,0);
    return;
  }
  *(undefined4 *)(param_4 + 0x50) = unaff_r5;
  puVar1 = puRam0c558c0c;
  *puRam0c558c08 = 0;
  *puVar1 = 0xffffffff;
  return;
}

