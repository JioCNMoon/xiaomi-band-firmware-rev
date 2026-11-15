/* dou_direct @ 0xc366bb0 */

undefined4 dou_direct(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *puVar3;
  uint unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  *(uint *)(unaff_r4 + 4) = unaff_r11 + ~(unaff_r5 ^ 3);
  *(int *)(unaff_r4 + 8) = param_3;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  if (param_1 != 0) {
    func_0x0c6888b8(param_1,param_2 - param_1);
    param_3 = *(int *)(unaff_r4 + 8);
  }
  puVar3 = *(undefined4 **)(param_3 + -4);
  puVar3[0x25] = *unaff_r6;
  puVar3[0x26] = unaff_r6[1];
  iVar1 = func_0x0c2296b0(*unaff_r6,0,unaff_r6 + 1);
  uVar2 = func_0x0c229800(*unaff_r6,unaff_r6[1]);
  puVar3[0x24] = unaff_r4;
  *puVar3 = uVar2;
  func_0x0c21c7a4(*(undefined4 *)(unaff_r4 + 0x58),puVar3 + 1,uVar2);
  puVar3[1] = puVar3;
  func_0x0c21c90c(puVar3 + 1,1);
  if (0 < iVar1) {
    func_0x0c2296a4(iVar1);
  }
  return 1;
}

