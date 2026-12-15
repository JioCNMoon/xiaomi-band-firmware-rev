// FUN_0c0d4080 @ 0xc0d4080  (thumb)

undefined4 FUN_0c0d4080(int param_1,undefined1 param_2,uint param_3,uint param_4,undefined1 param_5)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if (param_1 == 0) {
    uVar6 = 3;
  }
  else {
    uVar12 = *(uint *)(param_1 + 0xf40);
    uVar11 = *(uint *)(param_1 + 0xf44);
    uVar5 = *(uint *)(param_1 + 0xf38);
    uVar9 = *(uint *)(param_1 + 0xf3c);
    if ((uVar12 != 0 || uVar5 != 0) || (uVar11 != 0 || uVar9 != 0)) {
      uVar10 = uVar11;
      uVar3 = uVar12;
      if (uVar11 <= uVar9 && (uint)(uVar5 <= uVar12) <= uVar11 - uVar9) {
        uVar10 = uVar9;
        uVar3 = uVar5;
      }
      uVar10 = uVar10 + (0xffb6c1ff < uVar3);
      if (uVar10 < param_4 || param_4 - uVar10 < (uint)(uVar3 + 4800000 <= param_3)) {
        uVar6 = func_0x0c0eec04(uVar5,uVar9,1000,0);
        uVar7 = func_0x0c0eec04(uVar12,uVar11,1000,0);
        uVar8 = func_0x0c0eec04(param_3,param_4,1000,0);
        func_0x0c0eeacc(4,0x200a6b20,0x200a6ba2,(int)cRam2ce47c6c,0x200a6b20,uVar8,uVar7,uVar6);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
        FUN_0c0d3e68(param_1);
      }
    }
    if (*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) {
      uVar6 = func_0x0c0eec04(param_3,param_4,1000,0);
      func_0x0c0eeacc(4,0x200a6b20,0x200a6bc6,(int)cRam2ce47c6c,0x200a6b20,uVar6);
      *(uint *)(param_1 + 0x60) = param_3;
      *(uint *)(param_1 + 100) = param_4;
    }
    *(undefined1 *)(param_1 + 0x22) = param_2;
    bVar1 = *(byte *)(param_1 + 0x17ce);
    uVar5 = bVar1 + 1;
    *(char *)(param_1 + 0x17ce) = (char)uVar5;
    *(undefined1 *)((uint)bVar1 + param_1 + 0x17b0) = param_5;
    if ((uVar5 & 0xff) == 0x1e) {
      *(uint *)(param_1 + 0xf40) = param_3;
      *(uint *)(param_1 + 0xf44) = param_4;
      uVar4 = FUN_0c0d37a6(param_1 + 0x17b0);
      if (0x707 < *(ushort *)(param_1 + 0x77a)) {
        uVar6 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),1000,
                                0);
        func_0x0c0eeacc(4,0x200a6b20,0x200a6bdd,(int)cRam2ce47c6c,0x200a6b20,uVar6);
        uVar5 = *(uint *)(param_1 + 0x60);
        *(uint *)(param_1 + 0x60) = uVar5 + 1800000;
        *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + (uint)(0xffe488bf < uVar5);
        *(short *)(param_1 + 0x77a) = *(short *)(param_1 + 0x77a) + -0x3c;
        func_0x0c0eec8c(param_1 + 0x70,param_1 + 0xac);
      }
      uVar2 = *(ushort *)(param_1 + 0x77a);
      uVar5 = uVar2 + 1;
      uVar9 = uVar5 & 0xffff;
      *(short *)(param_1 + 0x77a) = (short)uVar5;
      *(undefined1 *)((uint)uVar2 + param_1 + 0x70) = uVar4;
      *(short *)(param_1 + 0x17a4) = *(short *)(param_1 + 0x17a4) + 1;
      if (uVar9 % 0x78 == 0) {
        func_0x0c0eeacc(2,0x200a6b20,0x200a6bfd,(int)cRam2ce47c6a,0x200a6b20,uVar9,
                        *(undefined1 *)(param_1 + uVar9 + 0x6f));
      }
      *(undefined1 *)(param_1 + 0x17ce) = 0;
    }
    uVar6 = 0;
  }
  return uVar6;
}


