// media_refresh_page_cb @ 0xc115990  (thumb)

byte * media_refresh_page_cb(byte *param_1,byte *param_2)

{
  short sVar1;
  undefined8 uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  byte *unaff_r4;
  uint *unaff_r5;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  char cStack000000c8;
  undefined2 uStack000000ca;
  uint *in_stack_000000cc;
  undefined1 in_stack_000000d0;
  undefined4 in_stack_000001b0;
  undefined2 uStack000001b8;
  undefined2 uStack000001ba;
  undefined4 in_stack_000001c0;
  undefined4 in_stack_000001c4;
  undefined4 in_stack_000001c8;
  undefined4 in_stack_000001cc;
  char cVar14;
  
  cVar14 = (char)unaff_r4;
  pbVar12 = param_1 + 1;
  uVar11 = (uint)*param_2;
  func_0x0c4349c0(pbVar12,0,0x21);
  uVar2 = CONCAT44(in_stack_000000cc,_cStack000000c8);
  uVar5 = (uint)*param_1;
  if (uVar5 == 0) {
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    bVar4 = param_2[3];
    if (9 < bVar4) {
      bVar4 = 10;
    }
    pbVar12 = param_1 + 3;
    *pbVar12 = bVar4;
    pbVar8 = param_2 + 4;
    while( true ) {
      pbVar6 = pbVar8 + 1;
      bVar4 = *pbVar8;
      if ((int)(uint)param_1[3] <= (int)(pbVar6 + (-5 - (int)param_2))) break;
      pbVar12 = pbVar12 + 1;
      *pbVar12 = bVar4;
      pbVar8 = pbVar6;
    }
    if (bVar4 != 0) {
      pbVar6 = pbVar8 + 2;
      param_1[0xe] = pbVar8[1];
    }
    if ((uVar11 == param_1[3] + 7 + (uint)bVar4) &&
       (bVar4 = *pbVar6, param_1[0xf] = bVar4, bVar4 == 2)) {
      param_1[0x10] = pbVar6[1];
      param_1[0x11] = pbVar6[2];
    }
LAB_0c115a34:
    return param_2 + uVar11 + 1;
  }
  if (6 < uVar5) {
    if (((uVar5 == 0x82) || (uVar5 == 0x85)) && (param_2[1] != 0)) {
      pbVar12 = param_2 + 2;
      do {
        pbVar8 = pbVar12 + 1;
        param_1 = param_1 + 1;
        *param_1 = *pbVar12;
        pbVar12 = pbVar8;
      } while (pbVar8 != param_2 + 10);
    }
    goto LAB_0c115a34;
  }
  iVar7 = uVar5 - 1;
  puVar10 = unaff_r5;
  _cStack000000c8 = uVar2;
  switch(iVar7) {
  case 0:
code_r0x0c195a44:
    in_stack_000000d0 = 6;
    _cStack000000c8 = func_0x0c18c804();
    func_0x0c187aaa(0x2c674c98,*(undefined4 *)(param_1 + 0x20),&stack0x000000c8);
    in_stack_000001c0 = CONCAT31(in_stack_000001c0._1_3_,(char)param_2);
    break;
  case 1:
  case 4:
    goto code_r0x0c195a7e;
  case 2:
    puVar10 = (uint *)&stack0x00000104;
    if (*(char *)(uVar11 + 9) != '\x01') goto code_r0x0c195440;
    func_0x0c4349c0(&stack0x000001b0,puVar10);
    uStack000001ba = 0x101;
    if (((uint)param_1 & 0xff) < 6) {
      puVar10 = (uint *)(uint)*(byte *)(((uint)param_1 & 0xff) + 0x2c6740ac);
    }
    param_1[0xc0] = (byte)pbVar12;
    in_stack_000001b0 = CONCAT31(in_stack_000001b0._1_3_,1);
    uStack000001b8 = SUB42(puVar10,0);
    func_0x0c06b0e8(6,0x2c673ae7,0x2c670e35,0x2c6730f8);
    goto code_r0x0c1954cc;
  case 3:
    if (iVar7 != 0) {
      func_0x0c4349c0(&stack0x000000c8,0,0x48);
      goto code_r0x0c195a44;
    }
    _cStack000000c8 = CONCAT44(in_stack_000000cc,_cStack000000c8);
    if (*(char *)(uVar11 + 9) == '\0') {
      in_stack_000001c0 = CONCAT31(in_stack_000001c0._1_3_,4);
      _cStack000000c8 = uVar2;
    }
    break;
  case 5:
    _cStack000000c8 = CONCAT22(uStack000000ca,(short)iVar7);
    func_0x0c4349f0();
    in_stack_000001b0 = 0xa1a08;
    func_0x0c4349f0(&stack0x000001b8,&stack0x000000c8,0xe8);
    func_0x0c06b0e8(6,0x2c673b39,0x2c670e35,0x2c6730f8);
    func_0x0c188090(param_1,&stack0x000001b0,0);
    uVar2 = CONCAT44(in_stack_000000cc,_cStack000000c8);
    goto code_r0x0c195440;
  default:
    goto LAB_0c115a34;
  }
  puVar10 = (uint *)(uint)*(byte *)(uVar11 + 8);
  bVar4 = param_1[0xc0];
  func_0x0c06b0e8(6,0x2c673b01,0x2c670e35,0x2c6730f8);
  unaff_r4 = (byte *)(uint)bVar4;
code_r0x0c195a7e:
  pbVar12 = unaff_r4;
code_r0x0c1954cc:
  cVar14 = (char)pbVar12;
  (**(code **)(*(int *)param_1 + 0x24))(param_1,&stack0x000001b0);
  unaff_r5 = puVar10;
  uVar2 = _cStack000000c8;
code_r0x0c195440:
  do {
    while( true ) {
      do {
        pbVar8 = param_1 + 0x2c8;
        _cStack000000c8 = uVar2;
        pbVar12 = (byte *)func_0x0c1903a4(pbVar8);
        if (pbVar12 != (byte *)0x0) {
          return pbVar12;
        }
        pbVar6 = param_1 + 0x2d8;
        pbVar12 = (byte *)func_0x0c1903a4(pbVar6);
        if (pbVar12 != (byte *)0x0) {
          return pbVar12;
        }
        func_0x0c1903b4(&stack0xffffffe8,pbVar8);
        func_0x0c1903b4(&stack0x000000c8,pbVar6);
        iVar7 = iRam200be448;
        uVar2 = _cStack000000c8;
      } while ((cVar14 == '\0') || (cStack000000c8 == '\0'));
      uVar5 = *unaff_r5;
      uVar13 = unaff_r5[1];
      uVar11 = *in_stack_000000cc;
      uVar9 = in_stack_000000cc[1];
      if (uVar13 < uVar9 || uVar9 - uVar13 < (uint)(uVar5 <= uVar11)) break;
      if (uVar13 - uVar9 == (uint)(uVar5 < uVar11) &&
          (uint)(99 < uVar5 - uVar11) <= (uVar13 - uVar9) - (uint)(uVar5 < uVar11)) {
code_r0x0c195b20:
        *(uint *)(param_1 + iRam200be448 * 0x18 + 0xd8) = uVar5;
        *(uint *)(param_1 + iVar7 * 0x18 + 0xdc) = uVar13;
        *(uint *)(param_1 + iVar7 * 0x18 + 0xe0) = unaff_r5[2];
        *(uint *)(param_1 + iVar7 * 0x18 + 0xe4) = unaff_r5[3];
        *(uint *)(param_1 + iVar7 * 0x18 + 0xe8) = unaff_r5[4];
        sVar1 = (short)iVar7 + 1;
        *(short *)(param_1 + 0xc4) = sVar1;
        *(byte **)(param_1 + 200) = param_1 + 0xd8;
        *(undefined8 *)(param_1 + iVar7 * 0x18 + 0x1c8) = *(undefined8 *)in_stack_000000cc;
        *(uint *)(param_1 + iVar7 * 0x18 + 0x1d0) = in_stack_000000cc[2];
        *(uint *)(param_1 + iVar7 * 0x18 + 0x1d4) = in_stack_000000cc[3];
        *(uint *)(param_1 + iVar7 * 0x18 + 0x1d8) = in_stack_000000cc[4];
        *(short *)(param_1 + 0xcc) = sVar1;
        *(byte **)(param_1 + 0xd0) = param_1 + 0x1c8;
        func_0x0c1903e8(pbVar8);
        func_0x0c1903e8(pbVar6);
        uVar2 = _cStack000000c8;
        if (8 < iVar7) {
          func_0x0c4349c0(&stack0x000001b0,0,0x150);
          in_stack_000001b0 = 0xa3508;
          uStack000001b8 = 0xf;
          in_stack_000001c0 = *(undefined4 *)(param_1 + 0xc4);
          in_stack_000001c4 = *(undefined4 *)(param_1 + 200);
          in_stack_000001c8 = *(undefined4 *)(param_1 + 0xcc);
          in_stack_000001cc = *(undefined4 *)(param_1 + 0xd0);
          func_0x0c188090(param_1,&stack0x000001b0,0);
          func_0x0c4349c0(param_1 + 0xc4,0,0x10);
          func_0x0c4349c0(param_1 + 0xd8,0,0xf0);
          func_0x0c4349c0(param_1 + 0x1c8,0,0xf0);
          uVar2 = _cStack000000c8;
        }
        iRam200be448 = iRam200be448 + 1;
        if (9 < iRam200be448) {
          iRam200be448 = 0;
        }
      }
      else {
        func_0x0c06b0e8(7,0x2c673b58,0x2c670e35,0x2c6730f8);
        func_0x0c1903e8(pbVar6);
        uVar2 = _cStack000000c8;
      }
    }
    if (uVar9 < uVar13 || uVar13 - uVar9 < (uint)(uVar11 <= uVar5)) goto code_r0x0c195b20;
    uVar3 = uVar11 - uVar5;
    uVar11 = (uVar9 - uVar13) - (uint)(uVar11 < uVar5);
    if (uVar11 == 0 && (99 < uVar3) <= uVar11) goto code_r0x0c195b20;
    func_0x0c1903e8(pbVar8,uVar5,uVar3,uVar11 - (99 >= uVar3));
    func_0x0c06b0e8(7,0x2c673b6f,0x2c670e35,0x2c6730f8);
    uVar2 = _cStack000000c8;
  } while( true );
}


