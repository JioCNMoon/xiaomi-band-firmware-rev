/* draw_find_start @ 0xc4168a8 */

void draw_find_start(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c130d74();
  uVar2 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  uVar4 = unaff_r4[3];
  unaff_r7[1] = *unaff_r4;
  unaff_r7[2] = uVar2;
  unaff_r7[3] = uVar3;
  unaff_r7[4] = uVar4;
  iVar1 = iRam0c4168f4;
  uVar2 = uRam0c4168f0;
  pcVar5 = *(code **)(iRam0c4168f4 + 0x20);
  unaff_r7[5] = unaff_r4[4];
  (*pcVar5)(uVar2,unaff_r7 + 1,5);
  *unaff_r7 = uRam0c4168f8;
  (**(code **)(iVar1 + 0x34))(uVar2);
  return;
}

