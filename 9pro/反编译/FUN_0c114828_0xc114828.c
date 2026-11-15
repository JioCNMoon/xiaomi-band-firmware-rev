//  @ 0xc114828  (thumb)

/* WARNING: Instruction at (ram,0x0c194928) overlaps instruction at (ram,0x0c194926)
    */

undefined4 FUN_0c114828(ushort *param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  byte abStack_b4 [120];
  ushort *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [24];
  
  uVar12 = 0xc11483b;
  puVar2 = (uint *)func_0x0c4349c0(0x200bc564,0,0xc);
  if (*param_1 - 0x500 < 0x12) {
    unsubscribe_home_list(0x200bc564,param_1);
LAB_0c114850:
    if (0x511 < *param_1) {
      FUN_0c10e620(param_1);
    }
LAB_0c114862:
    if ((cRam200bc1f8 != '\x03') ||
       (puVar3 = (undefined2 *)fetch_scene_list(0x200bc564), puVar3 == (undefined2 *)0x0)) {
      iVar4 = on_resume();
      if (iVar4 != 0) {
        FUN_0c11184c();
      }
      if ((cRam200bc1f8 == '\x03') && (cRam200bc277 == '\x01')) {
        FUN_0c10f3ac();
      }
      return 0;
    }
    uRam200bc27e = puVar3[4];
    switch(*puVar3) {
    case 0x500:
      confirm_btn_cb(puVar3);
      break;
    case 0x502:
      FUN_0c10f024(puVar3);
      break;
    case 0x509:
      FUN_0c10f0e4(puVar3);
      break;
    case 0x50f:
      FUN_0c1114bc();
      break;
    case 0x510:
      cRam200bc5ad = cRam200bc5ad + '\x01';
      execute_alarm_callback(cRam200bc5ad,auStack_2c);
      func_0x0c45ca8c(1,8,auStack_2c);
      break;
    case 0x511:
      goto code_r0x0c11497a;
    }
    goto LAB_0c114962;
  }
  uVar6 = *param_1 - 0x512;
  puVar5 = &UNK_0c1148ac;
  puVar1 = &uStack_30;
  puVar7 = &uStack_30;
  puVar8 = &uStack_30;
  puVar9 = &uStack_30;
  puVar10 = &uStack_30;
  puVar11 = &uStack_30;
  switch(uVar6) {
  case 0:
    break;
  case 1:
    puVar1 = &uStack_30;
    puVar9 = &uStack_30;
    break;
  case 2:
    goto code_r0x0c19494a;
  case 3:
    iStack_38 = (int)&uStack_30 + 2;
    abStack_b4[0x74] = 0xf8;
    abStack_b4[0x75] = 0xc1;
    abStack_b4[0x76] = 0xb;
    abStack_b4[0x77] = 0x20;
    puStack_3c = param_1;
    uStack_34 = uVar12;
    uVar6 = func_0x0c441070(0x2c674c98);
    puVar2[8] = uVar6;
    uStack_d0 = 0;
    func_0x0c18795c(puVar2,0x2c674c78,0,0);
    uStack_c8 = 0;
    uStack_c4 = 2;
    uStack_d0 = 1000;
    uStack_cc = 0;
    uVar6 = func_0x0c187a54(puVar2);
    puVar2[0xb1] = uVar6;
    func_0x0c4349c0(abStack_b4 + 0x30,0,0x44);
    func_0x0c4349c0(&uStack_c0,0,0x3c);
    func_0x0c0675c0(abStack_b4 + 0x30,0x2c6ba1d2,0x18);
    func_0x0c189790(0x2c6724a8,&UNK_0c20f4e7,abStack_b4 + 0x30,1);
    puVar5 = (undefined *)0x18;
    puVar1 = &uStack_c0;
    puVar9 = &uStack_d0;
    break;
  case 4:
  case 5:
code_r0x0c194950:
    *(char *)((int)puVar8 + 0xe) = (char)puVar8[0x18];
    *(char *)(puVar8 + 4) = (char)puVar8[0x19];
    func_0x0c0e5ad0(puVar2);
    puVar11[2] = (uint)*(byte *)((int)puVar8 + 0xf);
    puVar11[1] = (uint)*(byte *)((int)puVar8 + 0xe);
    *puVar11 = (uint)(byte)puVar8[4];
    func_0x0c06b0e8(6,0x2c67372a,0x2c670e35,0x2c6730f8);
    goto code_r0x0c194974;
  default:
    goto LAB_0c114850;
  }
  puVar2 = puVar1;
  func_0x0c0675c0(puVar2 + 0xf,0x2c6bb27d,puVar5);
  func_0x0c189790(0x2c6724a8,&UNK_0c20f4e7,puVar2 + 0xf,1);
  func_0x0c0675c0(puVar2 + 0xf,0x2c5dc876,0x18);
  func_0x0c189790(0x2c6724a8,&UNK_0c20f4e7,puVar2 + 0xf,1);
  func_0x0c0675c0(puVar2 + 0xf,0x2c63f2f0,0x18);
  func_0x0c189790(0x2c6724c3,&UNK_0c20f4e7,puVar2 + 0xf,1);
  puVar9[1] = puVar2[0x1b];
  *puVar9 = (uint)(byte)puVar2[0x1f];
  func_0x0c06b0e8(6,0x2c673712,0x2c670e35,0x2c6730f8);
  if ((char)puVar2[0x1f] != '\0') {
    *puVar2 = *puVar2 & 0xff000000 | puVar2[0x1b] & 0xffffff;
    *(char *)((int)puVar2 + 3) = (char)puVar2[0x1c];
    puVar2[1] = puVar2[0x1d];
    puVar2[2] = puVar2[0x15];
    *(char *)(puVar2 + 3) = (char)puVar2[0x1e];
    uVar6 = puVar2[0x1a];
    puVar7 = puVar2;
    puVar10 = puVar9;
code_r0x0c19494a:
    *(char *)((int)puVar7 + 0xd) = (char)uVar6;
    *(char *)((int)puVar7 + 0xf) = (char)puVar7[0x17];
    puVar8 = puVar7;
    puVar11 = puVar10;
    goto code_r0x0c194950;
  }
code_r0x0c194974:
  uVar12 = func_0x0c065a9c(0x2c6492ff,0,10);
  uRam200be44c = (short)uVar12;
  return uVar12;
code_r0x0c11497a:
  iVar4 = FUN_0c10f154(puVar3);
  if (iVar4 != 0) {
LAB_0c114962:
    FUN_0c10e620(puVar3);
  }
  goto LAB_0c114862;
}


