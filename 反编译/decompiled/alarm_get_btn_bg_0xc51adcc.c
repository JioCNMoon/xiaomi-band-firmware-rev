/* alarm_get_btn_bg @ 0xc51adcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alarm_get_btn_bg(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 uVar9;
  undefined4 unaff_r5;
  
  uVar8 = param_4 - 0x128;
  *(undefined4 *)(param_4 + -0x110) = unaff_r5;
  if (unaff_r4 == 0xbc) {
    do {
      param_2 = iRam0c51afe8;
    } while (0xbb < (0xbc - _DAT_0c51af8c) - (uint)((uVar8 >> 0x10 & 1) == 0));
  }
  uVar9 = *(undefined4 *)(param_3 + 0x14);
  *(short *)(param_2 + 4) = (short)param_3;
  *(undefined2 *)(param_3 + 8) = 0x11;
  puVar1 = puRam0c51af00;
  iVar6 = func_0x0c22153c(*puRam0c51af00,uRam0c51af08,uRam0c51af04,uVar8,uVar8,uVar9,uVar8 >> 0x11);
  if (iVar6 < 0) {
    func_0x0c130d74(3,uRam0c51af68,uRam0c51af64,uRam0c51af58);
  }
  uVar9 = uRam0c51af18;
  puVar4 = puRam0c51af14;
  puVar3 = puRam0c51af10;
  puVar2 = puRam0c51af0c;
  uVar7 = *puVar1;
  *puRam0c51af6c = 0;
  *puVar2 = 0;
  *puVar3 = 0;
  *puVar4 = 0;
  func_0x0c2239e8(uVar7,uVar9);
  func_0x0c2239e8(*puVar1,uRam0c51af1c);
  func_0x0c2239e8(*puVar1,uRam0c51af20);
  func_0x0c2239e8(*puVar1,uRam0c51af24);
  func_0x0c2239e8(*puVar1,uRam0c51af28);
  func_0x0c2239e8(*puVar1,uRam0c51af2c);
  func_0x0c2239e8(*puVar1,uRam0c51af30);
  func_0x0c2239e8(*puVar1,uRam0c51af34);
  func_0x0c2239e8(*puVar1,uRam0c51af38);
  func_0x0c2239e8(*puVar1,uRam0c51af3c);
  func_0x0c9814a4(0x10,uRam0c51af40,0,0);
  func_0x0c9b2fb0(uRam0c51af44);
  iVar6 = func_0x0c31aee8(uRam0c51af48,0);
  piVar5 = piRam0c51af4c;
  if (iVar6 == 0) {
    iVar6 = *piRam0c51af4c;
  }
  else {
    func_0x0c130d74(3,uRam0c51af5c,uRam0c51af54,uRam0c51af58);
    func_0x0c31ae98(uRam0c51af48,0);
    iVar6 = *piVar5;
  }
  if (iVar6 == 0) {
    iVar6 = func_0x0c9e52ac(3,uRam0c51af60);
    *piVar5 = iVar6;
  }
  func_0x0c9814a4(10,uRam0c51af50,0);
  return;
}

