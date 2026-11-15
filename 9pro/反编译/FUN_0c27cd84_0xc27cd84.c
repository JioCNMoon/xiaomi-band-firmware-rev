//  @ 0xc27cd84  (thumb)

void FUN_0c27cd84(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *unaff_r8;
  uint unaff_r9;
  byte *unaff_r11;
  uint *puVar5;
  undefined4 unaff_s16;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  int iStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  
  puVar5 = (uint *)&iStack_18;
  iStack_18 = param_1;
  puStack_14 = param_2;
  uStack_10 = param_4;
  if (unaff_r4 < 0x6c) goto LAB_0c27ce0e;
  puVar5 = (uint *)auStack_80;
  uStack_6c = *(undefined4 *)(param_2 + 4);
  unaff_r7 = auStack_70;
  unaff_s16 = FUN_0c279774(param_1,*param_2);
  unaff_r9 = 0;
  unaff_r11 = (byte *)0x200c9008;
  unaff_r8 = param_2;
  do {
    unaff_r5 = unaff_r9 & 0xffff;
    if ((byte)unaff_r8[0x14] <= unaff_r5) {
      return;
    }
    if (*(short *)(param_2 + 0x16) == 1) goto LAB_0c27cedc;
    param_1 = func_0x0c1bef90(0x2c6b96b4,unaff_s16);
    func_0x0c1be908();
    *(uint *)(param_1 + 0x10) = (uint)*(ushort *)(param_2 + 0x16);
    func_0x0c1baf58(param_1,0x128,0x70);
    bVar2 = *unaff_r11;
    unaff_r4 = param_1;
    if ((((bVar2 < 2) || (bVar2 == 0x1d)) || (bVar2 == 0x24)) &&
       ((unaff_r6 = param_2, *(short *)(param_2 + 0x16) == 0x76 ||
        (*(short *)(param_2 + 0x16) == 0x12)))) {
LAB_0c27ce0e:
      uVar3 = FUN_0c268f30(param_1);
      func_0x0c1e44d8(uVar3,0);
      func_0x0c1bafe2(uVar3,1,0,0x46);
      func_0x0c1b916c(unaff_r4,0x27d1);
      param_2 = unaff_r6;
    }
    func_0x0c1bafe2(unaff_r4,2,0,(int)(short)(((short)unaff_r5 + (short)(unaff_r5 << 5)) * 4 + 0x6e)
                   );
    uVar3 = FUN_0c268f10(unaff_r4);
    func_0x0c2eee14(uVar3,0x200ba284,0xff,0);
    bVar2 = *unaff_r11;
    func_0x0c4349c0(unaff_r7 + 8,0,0x20);
    FUN_0c27201c(*(undefined2 *)(param_2 + 0x16),*(int *)(unaff_r7 + 4) + 0x4c,unaff_r7 + 8);
    to_attr_key(unaff_r4,unaff_r7 + 8);
    FUN_0c269252(unaff_r4,*(undefined4 *)(unaff_r7 + 0x20));
    uVar4 = *(uint *)(unaff_r7 + 0x20);
    puVar5[3] = (uint)bVar2;
    puVar5[2] = uVar4;
    puVar5[1] = (uint)(unaff_r7 + 8);
    *puVar5 = (uint)*(ushort *)(param_2 + 0x16);
    func_0x0c06b0e8(6,0x2c6bdd53,0x2c6bf31a,0x2c6bfe69);
    uVar1 = *(ushort *)(param_2 + 0x16);
    if (uVar1 == 0x18) {
      uVar3 = 0x2c6bdd7d;
      goto LAB_0c27ceaa;
    }
    if (uVar1 < 0x1c) {
      switch(uVar1) {
      case 0x12:
LAB_0c27cef4:
        uVar3 = 0x2c6b0253;
        break;
      default:
        goto LAB_0c27cedc;
      case 0x16:
        uVar3 = 0x2c6bddb3;
        break;
      case 0x19:
        uVar3 = 0x2c6bddcb;
        break;
      case 0x1a:
        uVar3 = 0x2c6bdd98;
        break;
      case 0x1b:
        uVar3 = 0x2c6bddfb;
      }
LAB_0c27ceaa:
      uVar3 = func_0x0c0645e0(uVar3);
      FUN_0c269252(unaff_r4,uVar3);
    }
    else {
      if (uVar1 == 0x71) {
        uVar3 = 0x2c6bdde4;
        goto LAB_0c27ceaa;
      }
      if (uVar1 == 0x76) goto LAB_0c27cef4;
    }
LAB_0c27cedc:
    unaff_r9 = unaff_r9 + 1;
    param_2 = param_2 + 4;
  } while( true );
}


