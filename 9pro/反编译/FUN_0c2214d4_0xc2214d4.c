//  @ 0xc2214d4  (thumb)

void FUN_0c2214d4(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int in_r12;
  
  do {
    if (in_r12 == param_3) {
      *unaff_r9 = unaff_r8 | param_4;
    }
    while (param_1 <= param_4) {
      uVar2 = (**(code **)(unaff_r7[2] + 0x28))(0);
      unaff_r9[1] = uVar2;
      func_0x0c06b0e8(6,0x2c69c6fa,0x2c6ea7f5,0x2c69e7d1);
      func_0x0c1d8498(unaff_r5);
      unaff_r7[3] = unaff_r7[3] + 1;
      uVar2 = (uint)*(byte *)(unaff_r7 + 3);
      if (iRam200cade8 <= (int)uVar2) {
        func_0x0c44f53e(unaff_r7 + 4);
        func_0x0c1d8498();
        return;
      }
      iVar3 = *unaff_r10;
      unaff_r7[1] = uVar2 << 3;
      iVar3 = (**(code **)(*(int *)(unaff_r11 + 0x18) + 0x70))(*(undefined4 *)(iVar3 + uVar2 * 8));
      uVar1 = *(ushort *)(iVar3 + 2);
      pcVar4 = *(code **)(*(int *)(unaff_r11 + 0x18) + 0x78);
      unaff_r7[2] = iVar3;
      iVar3 = (*pcVar4)(uVar1);
      *unaff_r7 = iVar3 << 2;
      unaff_r5 = func_0x0c1d78e8(iVar3 << 2);
      if (unaff_r5 == 0) {
        func_0x0c06b0e8(3,0x2c69a986,0x2c6ea7f5,0x2c69e7d1);
        return;
      }
      func_0x0c4349c0(unaff_r5,0,*unaff_r7);
      param_1 = (**(code **)(*(int *)(unaff_r11 + 0x18) + 0x7c))(uVar1,unaff_r5,iVar3);
      unaff_r8 = (uint)uVar1 << 0x10;
      unaff_r9 = (uint *)(unaff_r4 + uVar2 * 8);
      param_4 = 0;
    }
    in_r12 = *(int *)(*(int *)(unaff_r5 + param_4 * 4) + 4);
    param_4 = param_4 + 1;
    param_3 = *(int *)(*unaff_r10 + unaff_r7[1]);
  } while( true );
}


