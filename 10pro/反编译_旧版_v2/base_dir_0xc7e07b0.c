// base_dir @ 0xc7e07b0  (FUN_0c3a2658)

undefined4 base_dir(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar6 = *(undefined4 **)(param_1 + 0x10);
  if (puVar6 == (undefined4 *)0x0) {
    param_4 = 0x2cc97b70;
    func_0x0c85475c(3,0x2cc960e0,0x2cc97b1c,0xef,0x2cc97b70,0x2cc97b28,0x2cb343d8,0x2cc975d4);
    func_0x0c124180(0x2cc97680,0xef,0);
  }
  else if (param_4 != 0) {
    uStack_20 = 0;
    uStack_1c = 3;
    if (param_2 == 0) {
      func_0x0c7e10a8(param_4,1,&uStack_20);
    }
    else {
      func_0x0c7e1110(param_4,0x191,0x2cc97c10);
    }
    func_0x0c7e1280(param_4);
    func_0x0c85475c(1,0x2cc97c28,0x2cc97b1c,0xfe,param_2);
    func_0x0c7e12f0(param_4);
    uVar4 = get_coords(*puVar6,param_4);
    return uVar4;
  }
  iVar5 = 0xf0;
  func_0x0c85475c(3,0x2cc960e0,0x2cc97b1c,0xf0,0x2cc97bc8,0x2cc97b28,0x2cb343d8,0x2cc97bb8);
  func_0x0c124180(0x2cc97680,0xf0);
  bVar1 = *(byte *)(iVar5 + 0xc);
  *(byte *)(param_4 + 0x17) = bVar1;
  bVar2 = *(byte *)((int)puVar6 + 0xd);
  *(uint *)(bVar1 + 0xc) = (uint)bVar2;
  *(byte *)(bVar2 + 0x1a) = bVar2;
  uVar3 = *(undefined1 *)(extraout_r1 + 0xf);
  iVar5 = set_flex_align(param_4,iVar5,uRam2013ceac,0x2013ceac,(uint)bVar1,0x2cc97bc8,&uStack_20);
  if (iVar5 != 0) {
    func_0x0c85475c(1,0x2cc97c74,0x2cc97c64,0x49);
    func_0x0c228758(iVar5 + 4);
    func_0x0c7d63f8(uVar3,extraout_r1_00,*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34)
                   );
    func_0x0c7d63f8(uVar3,extraout_r1_01,*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c)
                   );
    func_0x0c7d63f8(uVar3,extraout_r1_02,*(undefined4 *)(iVar5 + 0x40),*(undefined4 *)(iVar5 + 0x44)
                   );
    func_0x0c7d63f8(uVar3,extraout_r1_03,*(undefined4 *)(iVar5 + 0x38),*(undefined4 *)(iVar5 + 0x3c)
                   );
  }
  func_0x0c85475c(1,0x2cc97ca8,0x2cc97c64,0x51);
  return 1;
}


