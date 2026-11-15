// alipay_npay_set_ble_mtu_size @ 0xc4eba90  (thumb)

void alipay_npay_set_ble_mtu_size(undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  uint uVar90;
  uint uVar91;
  uint uVar92;
  uint uVar93;
  uint uVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  uint uVar99;
  uint unaff_r4;
  uint *unaff_r6;
  uint *puVar100;
  int in_stack_00002720;
  uint *in_stack_00002724;
  uint in_stack_00002728;
  uint in_stack_00002730;
  uint in_stack_00002738;
  uint in_stack_00002740;
  uint in_stack_00002748;
  uint in_stack_00002750;
  uint in_stack_00002758;
  uint in_stack_00002760;
  uint in_stack_000027b0;
  uint in_stack_000027b8;
  uint in_stack_000027c0;
  uint in_stack_000027c8;
  uint in_stack_000027d0;
  
  while( true ) {
    *param_3 = param_4;
    param_3[1] = unaff_r4;
    uVar1 = unaff_r6[0x10] ^ unaff_r6[0x14] ^ in_stack_00002728 ^ in_stack_00002750;
    uVar70 = uVar1 >> 0x1f | uVar1 * 2;
    uVar71 = (in_stack_000027d0 >> 0x1b | in_stack_000027d0 << 5) + in_stack_000027b0 +
             (in_stack_000027c8 ^ in_stack_000027c0 ^ in_stack_000027b8) + uVar70 + 0x6ed9eba1;
    uVar72 = in_stack_000027c8 >> 2 | in_stack_000027c8 << 0x1e;
    uVar1 = unaff_r6[0x12] ^ unaff_r6[0x16] ^ in_stack_00002730 ^ in_stack_00002758;
    uVar73 = uVar1 >> 0x1f | uVar1 * 2;
    uVar74 = (uVar71 >> 0x1b | uVar71 * 0x20) + in_stack_000027b8 +
             (in_stack_000027d0 ^ uVar72 ^ in_stack_000027c0) + uVar73 + 0x6ed9eba1;
    uVar75 = in_stack_000027d0 >> 2 | in_stack_000027d0 << 0x1e;
    uVar1 = unaff_r6[0x14] ^ unaff_r6[0x18] ^ in_stack_00002738 ^ in_stack_00002760;
    uVar76 = uVar1 >> 0x1f | uVar1 * 2;
    uVar77 = (uVar74 >> 0x1b | uVar74 * 0x20) + in_stack_000027c0 + (uVar71 ^ uVar75 ^ uVar72) +
             uVar76 + 0x6ed9eba1;
    uVar71 = uVar71 >> 2 | uVar71 * 0x40000000;
    uVar1 = unaff_r6[0x16] ^ unaff_r6[0x1a] ^ in_stack_00002740 ^ uVar70;
    uVar78 = uVar1 >> 0x1f | uVar1 * 2;
    uVar72 = (uVar77 >> 0x1b | uVar77 * 0x20) + uVar72 + (uVar74 ^ uVar71 ^ uVar75) + uVar78 +
             0x6ed9eba1;
    uVar74 = uVar74 >> 2 | uVar74 * 0x40000000;
    uVar1 = unaff_r6[0x18] ^ unaff_r6[0x1c] ^ in_stack_00002748 ^ uVar73;
    uVar79 = uVar1 >> 0x1f | uVar1 * 2;
    uVar75 = (uVar72 >> 0x1b | uVar72 * 0x20) + uVar75 + (uVar77 ^ uVar74 ^ uVar71) + uVar79 +
             0x6ed9eba1;
    uVar77 = uVar77 >> 2 | uVar77 * 0x40000000;
    uVar1 = unaff_r6[0x1a] ^ unaff_r6[0x1e] ^ in_stack_00002750 ^ uVar76;
    uVar80 = uVar1 >> 0x1f | uVar1 * 2;
    uVar71 = (uVar75 >> 0x1b | uVar75 * 0x20) + uVar71 + (uVar72 ^ uVar77 ^ uVar74) + uVar80 +
             0x6ed9eba1;
    uVar72 = uVar72 >> 2 | uVar72 * 0x40000000;
    uVar1 = unaff_r6[0x1c] ^ in_stack_00002728 ^ in_stack_00002758 ^ uVar78;
    uVar81 = uVar1 >> 0x1f | uVar1 * 2;
    uVar74 = (uVar71 >> 0x1b | uVar71 * 0x20) + uVar74 + (uVar75 ^ uVar72 ^ uVar77) + uVar81 +
             0x6ed9eba1;
    uVar75 = uVar75 >> 2 | uVar75 * 0x40000000;
    uVar1 = unaff_r6[0x1e] ^ in_stack_00002730 ^ in_stack_00002760 ^ uVar79;
    uVar82 = uVar1 >> 0x1f | uVar1 * 2;
    uVar77 = (uVar74 >> 0x1b | uVar74 * 0x20) + uVar77 + (uVar71 ^ uVar75 ^ uVar72) + uVar82 +
             0x6ed9eba1;
    uVar71 = uVar71 >> 2 | uVar71 * 0x40000000;
    uVar1 = in_stack_00002728 ^ in_stack_00002738 ^ uVar70 ^ uVar80;
    uVar83 = uVar1 >> 0x1f | uVar1 * 2;
    uVar72 = (uVar77 >> 0x1b | uVar77 * 0x20) + uVar72 + (uVar74 ^ uVar71 ^ uVar75) + uVar83 +
             0x6ed9eba1;
    uVar74 = uVar74 >> 2 | uVar74 * 0x40000000;
    uVar1 = in_stack_00002730 ^ in_stack_00002740 ^ uVar73 ^ uVar81;
    uVar84 = uVar1 >> 0x1f | uVar1 * 2;
    uVar75 = (uVar72 >> 0x1b | uVar72 * 0x20) + uVar75 + (uVar77 ^ uVar74 ^ uVar71) + uVar84 +
             0x6ed9eba1;
    uVar77 = uVar77 >> 2 | uVar77 * 0x40000000;
    uVar1 = in_stack_00002738 ^ in_stack_00002748 ^ uVar76 ^ uVar82;
    uVar85 = uVar1 >> 0x1f | uVar1 * 2;
    uVar71 = (uVar75 >> 0x1b | uVar75 * 0x20) + uVar71 + (uVar72 ^ uVar77 ^ uVar74) + uVar85 +
             0x6ed9eba1;
    uVar72 = uVar72 >> 2 | uVar72 * 0x40000000;
    uVar1 = in_stack_00002740 ^ in_stack_00002750 ^ uVar78 ^ uVar83;
    uVar86 = uVar1 >> 0x1f | uVar1 * 2;
    uVar74 = (uVar71 >> 0x1b | uVar71 * 0x20) + uVar74 + (uVar75 ^ uVar72 ^ uVar77) + uVar86 +
             0x6ed9eba1;
    uVar75 = uVar75 >> 2 | uVar75 * 0x40000000;
    uVar1 = in_stack_00002748 ^ in_stack_00002758 ^ uVar79 ^ uVar84;
    uVar87 = uVar1 >> 0x1f | uVar1 * 2;
    uVar77 = (uVar74 >> 0x1b | uVar74 * 0x20) + uVar77 + (uVar71 ^ uVar75 ^ uVar72) + uVar87 +
             0x6ed9eba1;
    uVar71 = uVar71 >> 2 | uVar71 * 0x40000000;
    uVar1 = in_stack_00002750 ^ in_stack_00002760 ^ uVar80 ^ uVar85;
    uVar88 = uVar1 >> 0x1f | uVar1 * 2;
    uVar72 = (uVar77 >> 0x1b | uVar77 * 0x20) + uVar72 + (uVar74 ^ uVar71 ^ uVar75) + uVar88 +
             0x6ed9eba1;
    uVar74 = uVar74 >> 2 | uVar74 * 0x40000000;
    uVar1 = in_stack_00002758 ^ uVar70 ^ uVar81 ^ uVar86;
    uVar89 = uVar1 >> 0x1f | uVar1 * 2;
    uVar75 = (uVar72 >> 0x1b | uVar72 * 0x20) + uVar75 + (uVar77 ^ uVar74 ^ uVar71) + uVar89 +
             0x6ed9eba1;
    uVar77 = uVar77 >> 2 | uVar77 * 0x40000000;
    uVar1 = in_stack_00002760 ^ uVar73 ^ uVar82 ^ uVar87;
    uVar90 = uVar1 >> 0x1f | uVar1 * 2;
    uVar71 = (uVar75 >> 0x1b | uVar75 * 0x20) + uVar71 + (uVar72 ^ uVar77 ^ uVar74) + uVar90 +
             0x6ed9eba1;
    uVar72 = uVar72 >> 2 | uVar72 * 0x40000000;
    uVar1 = uVar70 ^ uVar76 ^ uVar83 ^ uVar88;
    uVar70 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar71 >> 0x1b | uVar71 * 0x20) + uVar74 +
            (uVar75 & uVar72 | (uVar75 | uVar72) & uVar77) + uVar70;
    uVar74 = iVar2 + 0x8f1bbcdc;
    uVar75 = uVar75 >> 2 | uVar75 * 0x40000000;
    uVar1 = uVar73 ^ uVar78 ^ uVar84 ^ uVar89;
    uVar73 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar74 >> 0x1b | uVar74 * 0x20) + uVar77 +
            (uVar71 & uVar75 | (uVar71 | uVar75) & uVar72) + uVar73;
    uVar77 = iVar3 + 0x8f1bbcdc;
    uVar71 = uVar71 >> 2 | uVar71 * 0x40000000;
    uVar1 = uVar76 ^ uVar79 ^ uVar85 ^ uVar90;
    uVar76 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar77 >> 0x1b | uVar77 * 0x20) + uVar72 +
            (uVar74 & uVar71 | (uVar74 | uVar71) & uVar75) + uVar76;
    uVar72 = iVar4 + 0x8f1bbcdc;
    uVar74 = uVar74 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar78 ^ uVar80 ^ uVar86 ^ uVar70;
    uVar78 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar72 >> 0x1b | uVar72 * 0x20) + uVar75 +
            (uVar77 & uVar74 | (uVar77 | uVar74) & uVar71) + uVar78;
    uVar75 = iVar2 + 0x8f1bbcdc;
    uVar77 = uVar77 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar79 ^ uVar81 ^ uVar87 ^ uVar73;
    uVar79 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar75 >> 0x1b | uVar75 * 0x20) + uVar71 +
            (uVar72 & uVar77 | (uVar72 | uVar77) & uVar74) + uVar79;
    uVar71 = iVar3 + 0x8f1bbcdc;
    uVar72 = uVar72 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar80 ^ uVar82 ^ uVar88 ^ uVar76;
    uVar80 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar71 >> 0x1b | uVar71 * 0x20) + uVar74 +
            (uVar75 & uVar72 | (uVar75 | uVar72) & uVar77) + uVar80;
    uVar74 = iVar4 + 0x8f1bbcdc;
    uVar75 = uVar75 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar81 ^ uVar83 ^ uVar89 ^ uVar78;
    uVar81 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar74 >> 0x1b | uVar74 * 0x20) + uVar77 +
            (uVar71 & uVar75 | (uVar71 | uVar75) & uVar72) + uVar81;
    uVar77 = iVar2 + 0x8f1bbcdc;
    uVar71 = uVar71 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar82 ^ uVar84 ^ uVar90 ^ uVar79;
    uVar82 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar77 >> 0x1b | uVar77 * 0x20) + uVar72 +
            (uVar74 & uVar71 | (uVar74 | uVar71) & uVar75) + uVar82;
    uVar72 = iVar3 + 0x8f1bbcdc;
    uVar74 = uVar74 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar83 ^ uVar85 ^ uVar70 ^ uVar80;
    uVar83 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar72 >> 0x1b | uVar72 * 0x20) + uVar75 +
            (uVar77 & uVar74 | (uVar77 | uVar74) & uVar71) + uVar83;
    uVar75 = iVar4 + 0x8f1bbcdc;
    uVar77 = uVar77 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar84 ^ uVar86 ^ uVar73 ^ uVar81;
    uVar84 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar75 >> 0x1b | uVar75 * 0x20) + uVar71 +
            (uVar72 & uVar77 | (uVar72 | uVar77) & uVar74) + uVar84;
    uVar71 = iVar2 + 0x8f1bbcdc;
    uVar72 = uVar72 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar85 ^ uVar87 ^ uVar76 ^ uVar82;
    uVar85 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar71 >> 0x1b | uVar71 * 0x20) + uVar74 +
            (uVar75 & uVar72 | (uVar75 | uVar72) & uVar77) + uVar85;
    uVar74 = iVar3 + 0x8f1bbcdc;
    uVar75 = uVar75 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar86 ^ uVar88 ^ uVar78 ^ uVar83;
    uVar86 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar74 >> 0x1b | uVar74 * 0x20) + uVar77 +
            (uVar71 & uVar75 | (uVar71 | uVar75) & uVar72) + uVar86;
    uVar77 = iVar4 + 0x8f1bbcdc;
    uVar71 = uVar71 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar87 ^ uVar89 ^ uVar79 ^ uVar84;
    uVar87 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar77 >> 0x1b | uVar77 * 0x20) + uVar72 +
            (uVar74 & uVar71 | (uVar74 | uVar71) & uVar75) + uVar87;
    uVar72 = iVar2 + 0x8f1bbcdc;
    uVar74 = uVar74 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar88 ^ uVar90 ^ uVar80 ^ uVar85;
    uVar88 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar72 >> 0x1b | uVar72 * 0x20) + uVar75 +
            (uVar77 & uVar74 | (uVar77 | uVar74) & uVar71) + uVar88;
    uVar75 = iVar3 + 0x8f1bbcdc;
    uVar77 = uVar77 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar89 ^ uVar70 ^ uVar81 ^ uVar86;
    uVar89 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar75 >> 0x1b | uVar75 * 0x20) + uVar71 +
            (uVar72 & uVar77 | (uVar72 | uVar77) & uVar74) + uVar89;
    uVar71 = iVar4 + 0x8f1bbcdc;
    uVar72 = uVar72 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar90 ^ uVar73 ^ uVar82 ^ uVar87;
    uVar90 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar71 >> 0x1b | uVar71 * 0x20) + uVar74 +
            (uVar75 & uVar72 | (uVar75 | uVar72) & uVar77) + uVar90;
    uVar74 = iVar2 + 0x8f1bbcdc;
    uVar75 = uVar75 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar70 ^ uVar76 ^ uVar83 ^ uVar88;
    uVar70 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar74 >> 0x1b | uVar74 * 0x20) + uVar77 +
            (uVar71 & uVar75 | (uVar71 | uVar75) & uVar72) + uVar70;
    uVar77 = iVar3 + 0x8f1bbcdc;
    uVar71 = uVar71 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar73 ^ uVar78 ^ uVar84 ^ uVar89;
    uVar73 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar77 >> 0x1b | uVar77 * 0x20) + uVar72 +
            (uVar74 & uVar71 | (uVar74 | uVar71) & uVar75) + uVar73;
    uVar72 = iVar4 + 0x8f1bbcdc;
    uVar74 = uVar74 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar76 ^ uVar79 ^ uVar85 ^ uVar90;
    uVar76 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar72 >> 0x1b | uVar72 * 0x20) + uVar75 +
            (uVar77 & uVar74 | (uVar77 | uVar74) & uVar71) + uVar76;
    uVar75 = iVar2 + 0x8f1bbcdc;
    uVar77 = uVar77 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar78 ^ uVar80 ^ uVar86 ^ uVar70;
    uVar78 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar75 >> 0x1b | uVar75 * 0x20) + uVar71 +
            (uVar72 & uVar77 | (uVar72 | uVar77) & uVar74) + uVar78;
    uVar71 = iVar3 + 0x8f1bbcdc;
    uVar72 = uVar72 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar79 ^ uVar81 ^ uVar87 ^ uVar73;
    uVar79 = uVar1 >> 0x1f | uVar1 * 2;
    uVar74 = uVar79 + uVar74 + (uVar71 >> 0x1b | uVar71 * 0x20) + (uVar75 ^ uVar72 ^ uVar77) +
             0xca62c1d6;
    uVar75 = uVar75 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar80 ^ uVar82 ^ uVar88 ^ uVar76;
    uVar80 = uVar1 >> 0x1f | uVar1 * 2;
    uVar77 = uVar80 + uVar77 + (uVar74 >> 0x1b | uVar74 * 0x20) + (uVar71 ^ uVar75 ^ uVar72) +
             0xca62c1d6;
    uVar71 = uVar71 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar81 ^ uVar83 ^ uVar89 ^ uVar78;
    uVar81 = uVar1 >> 0x1f | uVar1 * 2;
    uVar72 = uVar81 + uVar72 + (uVar77 >> 0x1b | uVar77 * 0x20) + (uVar74 ^ uVar71 ^ uVar75) +
             0xca62c1d6;
    uVar74 = uVar74 >> 2 | uVar74 * 0x40000000;
    uVar1 = uVar82 ^ uVar84 ^ uVar90 ^ uVar79;
    uVar82 = uVar1 >> 0x1f | uVar1 * 2;
    uVar75 = uVar82 + uVar75 + (uVar72 >> 0x1b | uVar72 * 0x20) + (uVar77 ^ uVar74 ^ uVar71) +
             0xca62c1d6;
    uVar77 = uVar77 >> 2 | uVar77 * 0x40000000;
    uVar1 = uVar83 ^ uVar85 ^ uVar70 ^ uVar80;
    uVar83 = uVar1 >> 0x1f | uVar1 * 2;
    uVar71 = uVar83 + uVar71 + (uVar75 >> 0x1b | uVar75 * 0x20) + (uVar72 ^ uVar77 ^ uVar74) +
             0xca62c1d6;
    uVar72 = uVar72 >> 2 | uVar72 * 0x40000000;
    uVar1 = uVar84 ^ uVar86 ^ uVar73 ^ uVar81;
    uVar84 = uVar1 >> 0x1f | uVar1 * 2;
    uVar74 = uVar84 + uVar74 + (uVar71 >> 0x1b | uVar71 * 0x20) + (uVar75 ^ uVar72 ^ uVar77) +
             0xca62c1d6;
    uVar75 = uVar75 >> 2 | uVar75 * 0x40000000;
    uVar1 = uVar85 ^ uVar87 ^ uVar76 ^ uVar82;
    uVar85 = uVar1 >> 0x1f | uVar1 * 2;
    uVar77 = uVar85 + uVar77 + (uVar74 >> 0x1b | uVar74 * 0x20) + (uVar71 ^ uVar75 ^ uVar72) +
             0xca62c1d6;
    uVar71 = uVar71 >> 2 | uVar71 * 0x40000000;
    uVar1 = uVar86 ^ uVar88 ^ uVar78 ^ uVar83;
    uVar86 = uVar1 >> 0x1f | uVar1 * 2;
    uVar72 = uVar86 + uVar72 + (uVar77 >> 0x1b | uVar77 * 0x20) + (uVar74 ^ uVar71 ^ uVar75) +
             0xca62c1d6;
    uVar74 = uVar74 >> 2 | uVar74 * 0x40000000;
    uVar1 = uVar87 ^ uVar89 ^ uVar79 ^ uVar84;
    uVar87 = uVar1 >> 0x1f | uVar1 * 2;
    uVar75 = uVar87 + uVar75 + (uVar72 >> 0x1b | uVar72 * 0x20) + (uVar77 ^ uVar74 ^ uVar71) +
             0xca62c1d6;
    uVar77 = uVar77 >> 2 | uVar77 * 0x40000000;
    uVar1 = uVar88 ^ uVar90 ^ uVar80 ^ uVar85;
    uVar88 = uVar1 >> 0x1f | uVar1 * 2;
    uVar71 = uVar88 + uVar71 + (uVar75 >> 0x1b | uVar75 * 0x20) + (uVar72 ^ uVar77 ^ uVar74) +
             0xca62c1d6;
    uVar72 = uVar72 >> 2 | uVar72 * 0x40000000;
    uVar1 = uVar89 ^ uVar70 ^ uVar81 ^ uVar86;
    uVar89 = uVar1 >> 0x1f | uVar1 * 2;
    uVar74 = uVar89 + uVar74 + (uVar71 >> 0x1b | uVar71 * 0x20) + (uVar75 ^ uVar72 ^ uVar77) +
             0xca62c1d6;
    uVar75 = uVar75 >> 2 | uVar75 * 0x40000000;
    uVar1 = uVar90 ^ uVar73 ^ uVar82 ^ uVar87;
    uVar90 = uVar1 >> 0x1f | uVar1 * 2;
    uVar77 = uVar90 + uVar77 + (uVar74 >> 0x1b | uVar74 * 0x20) + (uVar71 ^ uVar75 ^ uVar72) +
             0xca62c1d6;
    uVar91 = uVar71 >> 2 | uVar71 * 0x40000000;
    uVar1 = uVar70 ^ uVar76 ^ uVar83 ^ uVar88;
    uVar70 = uVar1 >> 0x1f | uVar1 * 2;
    uVar72 = uVar70 + uVar72 + (uVar77 >> 0x1b | uVar77 * 0x20) + (uVar74 ^ uVar91 ^ uVar75) +
             0xca62c1d6;
    uVar74 = uVar74 >> 2 | uVar74 * 0x40000000;
    uVar1 = uVar73 ^ uVar78 ^ uVar84 ^ uVar89;
    uVar71 = uVar1 >> 0x1f | uVar1 * 2;
    uVar73 = uVar71 + uVar75 + (uVar72 >> 0x1b | uVar72 * 0x20) + (uVar77 ^ uVar74 ^ uVar91) +
             0xca62c1d6;
    uVar75 = uVar77 >> 2 | uVar77 * 0x40000000;
    uVar1 = uVar76 ^ uVar79 ^ uVar85 ^ uVar90;
    uVar1 = uVar1 >> 0x1f | uVar1 * 2;
    uVar76 = uVar1 + uVar91 + (uVar73 >> 0x1b | uVar73 * 0x20) + (uVar72 ^ uVar75 ^ uVar74) +
             0xca62c1d6;
    uVar72 = uVar72 >> 2 | uVar72 * 0x40000000;
    uVar70 = uVar78 ^ uVar80 ^ uVar86 ^ uVar70;
    uVar70 = uVar70 >> 0x1f | uVar70 * 2;
    uVar74 = uVar70 + uVar74 + (uVar76 >> 0x1b | uVar76 * 0x20) + (uVar73 ^ uVar72 ^ uVar75) +
             0xca62c1d6;
    uVar73 = uVar73 >> 2 | uVar73 * 0x40000000;
    uVar71 = uVar79 ^ uVar81 ^ uVar87 ^ uVar71;
    uVar71 = uVar71 >> 0x1f | uVar71 * 2;
    uVar75 = uVar71 + uVar75 + (uVar74 >> 0x1b | uVar74 * 0x20) + (uVar76 ^ uVar73 ^ uVar72) +
             0xca62c1d6;
    uVar76 = uVar76 >> 2 | uVar76 * 0x40000000;
    uVar1 = uVar80 ^ uVar82 ^ uVar88 ^ uVar1;
    uVar1 = (uVar1 >> 0x1f | uVar1 * 2) + uVar72 + (uVar75 >> 0x1b | uVar75 * 0x20) +
            (uVar74 ^ uVar76 ^ uVar73) + 0xca62c1d6;
    uVar72 = uVar74 >> 2 | uVar74 * 0x40000000;
    uVar70 = uVar81 ^ uVar83 ^ uVar89 ^ uVar70;
    uVar70 = (uVar70 >> 0x1f | uVar70 * 2) + uVar73 + (uVar1 >> 0x1b | uVar1 * 0x20) +
             (uVar75 ^ uVar72 ^ uVar76) + 0xca62c1d6;
    uVar73 = uVar75 >> 2 | uVar75 * 0x40000000;
    uVar71 = uVar82 ^ uVar84 ^ uVar90 ^ uVar71;
    *in_stack_00002724 =
         *in_stack_00002724 +
         (uVar71 >> 0x1f | uVar71 * 2) + uVar76 + (uVar70 >> 0x1b | uVar70 * 0x20) +
         (uVar1 ^ uVar73 ^ uVar72) + -0x359d3e2a;
    in_stack_00002724[1] = 0;
    in_stack_00002724[2] = in_stack_00002724[2] + uVar70;
    in_stack_00002724[3] = 0;
    in_stack_00002724[4] = in_stack_00002724[4] + (uVar1 >> 2 | uVar1 * 0x40000000);
    in_stack_00002724[5] = 0;
    in_stack_00002724[6] = in_stack_00002724[6] + uVar73;
    in_stack_00002724[7] = 0;
    in_stack_00002724[8] = in_stack_00002724[8] + uVar72;
    in_stack_00002724[9] = 0;
    in_stack_00002720 = in_stack_00002720 + -0x40;
    if (in_stack_00002720 < 1) break;
    uVar5 = *in_stack_00002724;
    uVar6 = in_stack_00002724[2];
    uVar70 = in_stack_00002724[4];
    uVar7 = in_stack_00002724[6];
    puVar100 = unaff_r6 + 0x20;
    uVar8 = *puVar100 + in_stack_00002724[8] + (uVar5 >> 0x1b | uVar5 << 5) +
            ((uVar70 ^ uVar7) & uVar6 ^ uVar7) + 0x5a827999;
    uVar9 = uVar6 >> 2 | uVar6 << 0x1e;
    uVar92 = unaff_r6[0x22] + uVar7;
    uVar10 = uVar8 >> 0x1b | uVar8 * 0x20;
    uVar11 = uVar92 + uVar10;
    uVar1 = (uVar9 ^ uVar70) & uVar5 ^ uVar70;
    uVar12 = uVar11 + uVar1;
    uVar13 = uVar12 + 0x5a827999;
    uVar71 = uVar5 >> 2 | uVar5 << 0x1e;
    uVar14 = unaff_r6[0x24] + uVar70 + (uVar13 >> 0x1b | uVar13 * 0x20) +
             ((uVar71 ^ uVar9) & uVar8 ^ uVar9) + 0x5a827999;
    uVar15 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar93 = unaff_r6[0x26] + uVar9;
    uVar16 = uVar14 >> 0x1b | uVar14 * 0x20;
    uVar17 = uVar93 + uVar16;
    uVar70 = (uVar15 ^ uVar71) & uVar13 ^ uVar71;
    uVar18 = uVar17 + uVar70;
    uVar19 = uVar18 + 0x5a827999;
    uVar72 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar20 = unaff_r6[0x28] + uVar71 + (uVar19 >> 0x1b | uVar19 * 0x20) +
             ((uVar72 ^ uVar15) & uVar14 ^ uVar15) + 0x5a827999;
    uVar21 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar94 = unaff_r6[0x2a] + uVar15;
    uVar22 = uVar20 >> 0x1b | uVar20 * 0x20;
    uVar23 = uVar94 + uVar22;
    uVar71 = (uVar21 ^ uVar72) & uVar19 ^ uVar72;
    uVar24 = uVar23 + uVar71;
    uVar25 = uVar24 + 0x5a827999;
    uVar73 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar26 = unaff_r6[0x2c] + uVar72 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             ((uVar73 ^ uVar21) & uVar20 ^ uVar21) + 0x5a827999;
    uVar27 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar95 = unaff_r6[0x2e] + uVar21;
    uVar28 = uVar26 >> 0x1b | uVar26 * 0x20;
    uVar29 = uVar95 + uVar28;
    uVar72 = (uVar27 ^ uVar73) & uVar25 ^ uVar73;
    uVar30 = uVar29 + uVar72;
    uVar31 = uVar30 + 0x5a827999;
    uVar74 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar32 = unaff_r6[0x30] + uVar73 + (uVar31 >> 0x1b | uVar31 * 0x20) +
             ((uVar74 ^ uVar27) & uVar26 ^ uVar27) + 0x5a827999;
    uVar33 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar96 = unaff_r6[0x32] + uVar27;
    uVar34 = uVar32 >> 0x1b | uVar32 * 0x20;
    uVar35 = uVar96 + uVar34;
    uVar73 = (uVar33 ^ uVar74) & uVar31 ^ uVar74;
    uVar36 = uVar35 + uVar73;
    uVar37 = uVar36 + 0x5a827999;
    uVar75 = uVar31 >> 2 | uVar31 * 0x40000000;
    uVar38 = unaff_r6[0x34] + uVar74 + (uVar37 >> 0x1b | uVar37 * 0x20) +
             ((uVar75 ^ uVar33) & uVar32 ^ uVar33) + 0x5a827999;
    uVar39 = uVar32 >> 2 | uVar32 * 0x40000000;
    uVar97 = unaff_r6[0x36] + uVar33;
    uVar40 = uVar38 >> 0x1b | uVar38 * 0x20;
    uVar41 = uVar97 + uVar40;
    uVar74 = (uVar39 ^ uVar75) & uVar37 ^ uVar75;
    uVar42 = uVar41 + uVar74;
    uVar43 = uVar42 + 0x5a827999;
    uVar76 = uVar37 >> 2 | uVar37 * 0x40000000;
    uVar44 = unaff_r6[0x38] + uVar75 + (uVar43 >> 0x1b | uVar43 * 0x20) +
             ((uVar76 ^ uVar39) & uVar38 ^ uVar39) + 0x5a827999;
    uVar45 = uVar38 >> 2 | uVar38 * 0x40000000;
    uVar98 = unaff_r6[0x3a] + uVar39;
    uVar46 = uVar44 >> 0x1b | uVar44 * 0x20;
    uVar47 = uVar98 + uVar46;
    uVar75 = (uVar45 ^ uVar76) & uVar43 ^ uVar76;
    uVar48 = uVar47 + uVar75;
    uVar49 = uVar48 + 0x5a827999;
    uVar78 = uVar43 >> 2 | uVar43 * 0x40000000;
    uVar50 = unaff_r6[0x3c] + uVar76 + (uVar49 >> 0x1b | uVar49 * 0x20) +
             ((uVar78 ^ uVar45) & uVar44 ^ uVar45) + 0x5a827999;
    uVar51 = uVar44 >> 2 | uVar44 * 0x40000000;
    uVar99 = unaff_r6[0x3e] + uVar45;
    uVar52 = uVar50 >> 0x1b | uVar50 * 0x20;
    uVar53 = uVar99 + uVar52;
    uVar76 = (uVar51 ^ uVar78) & uVar49 ^ uVar78;
    uVar54 = uVar53 + uVar76;
    uVar55 = uVar54 + 0x5a827999;
    uVar83 = uVar49 >> 2 | uVar49 * 0x40000000;
    uVar77 = *puVar100 ^ unaff_r6[0x24] ^ unaff_r6[0x30] ^ unaff_r6[0x3a];
    in_stack_00002728 = uVar77 >> 0x1f | uVar77 * 2;
    uVar56 = (uVar55 >> 0x1b | uVar55 * 0x20) + uVar78 + ((uVar83 ^ uVar51) & uVar50 ^ uVar51) +
             in_stack_00002728 + 0x5a827999;
    uVar57 = uVar50 >> 2 | uVar50 * 0x40000000;
    uVar78 = unaff_r6[0x22] ^ unaff_r6[0x26] ^ unaff_r6[0x32] ^ unaff_r6[0x3c];
    in_stack_00002730 = uVar78 >> 0x1f | uVar78 * 2;
    uVar58 = uVar56 >> 0x1b | uVar56 * 0x20;
    uVar79 = uVar58 + uVar51;
    uVar80 = (uVar57 ^ uVar83) & uVar55 ^ uVar83;
    uVar59 = uVar79 + uVar80;
    uVar81 = uVar59 + in_stack_00002730;
    uVar60 = uVar81 + 0x5a827999;
    uVar88 = uVar55 >> 2 | uVar55 * 0x40000000;
    uVar82 = unaff_r6[0x24] ^ unaff_r6[0x28] ^ unaff_r6[0x34] ^ unaff_r6[0x3e];
    in_stack_00002738 = uVar82 >> 0x1f | uVar82 * 2;
    uVar61 = (uVar60 >> 0x1b | uVar60 * 0x20) + uVar83 + ((uVar88 ^ uVar57) & uVar56 ^ uVar57) +
             in_stack_00002738 + 0x5a827999;
    uVar62 = uVar56 >> 2 | uVar56 * 0x40000000;
    uVar83 = unaff_r6[0x26] ^ unaff_r6[0x2a] ^ unaff_r6[0x36] ^ in_stack_00002728;
    in_stack_00002740 = uVar83 >> 0x1f | uVar83 * 2;
    uVar63 = uVar61 >> 0x1b | uVar61 * 0x20;
    uVar84 = uVar63 + uVar57;
    uVar85 = (uVar62 ^ uVar88) & uVar60 ^ uVar88;
    uVar64 = uVar84 + uVar85;
    uVar86 = uVar64 + in_stack_00002740;
    uVar91 = uVar86 + 0x5a827999;
    uVar65 = uVar60 >> 2 | uVar60 * 0x40000000;
    uVar87 = unaff_r6[0x28] ^ unaff_r6[0x2c] ^ unaff_r6[0x38] ^ in_stack_00002730;
    in_stack_00002748 = uVar87 >> 0x1f | uVar87 * 2;
    uVar66 = (uVar91 >> 0x1b | uVar91 * 0x20) + uVar88 + (uVar61 ^ uVar65 ^ uVar62) +
             in_stack_00002748 + 0x6ed9eba1;
    uVar67 = uVar61 >> 2 | uVar61 * 0x40000000;
    uVar87 = unaff_r6[0x2a] ^ unaff_r6[0x2e] ^ unaff_r6[0x3a] ^ in_stack_00002738;
    in_stack_00002750 = uVar87 >> 0x1f | uVar87 * 2;
    uVar68 = uVar66 >> 0x1b | uVar66 * 0x20;
    uVar88 = uVar68 + uVar62;
    uVar89 = uVar91 ^ uVar67 ^ uVar65;
    uVar69 = uVar88 + uVar89;
    uVar90 = uVar69 + in_stack_00002750;
    in_stack_000027c0 = uVar90 + 0x6ed9eba1;
    in_stack_000027b0 = uVar91 >> 2 | uVar91 * 0x40000000;
    uVar91 = unaff_r6[0x2c] ^ unaff_r6[0x30] ^ unaff_r6[0x3c] ^ in_stack_00002740;
    in_stack_00002758 = uVar91 >> 0x1f | uVar91 * 2;
    in_stack_000027c8 =
         (in_stack_000027c0 >> 0x1b | in_stack_000027c0 * 0x20) + uVar65 +
         (uVar66 ^ in_stack_000027b0 ^ uVar67) + in_stack_00002758 + 0x6ed9eba1;
    in_stack_000027b8 = uVar66 >> 2 | uVar66 * 0x40000000;
    uVar91 = unaff_r6[0x2e] ^ unaff_r6[0x32] ^ unaff_r6[0x3e] ^ in_stack_00002748;
    in_stack_00002760 = uVar91 >> 0x1f | uVar91 * 2;
    in_stack_000027d0 =
         (in_stack_000027c8 >> 0x1b | in_stack_000027c8 * 0x20) + uVar67 +
         (in_stack_000027c0 ^ in_stack_000027b8 ^ in_stack_000027b0) + in_stack_00002760 +
         0x6ed9eba1;
    unaff_r4 = ((uVar66 >> 0x1b) + (uVar56 >> 2) + (uint)CARRY4(uVar68,uVar62) +
                (uVar60 >> 2 ^
                uVar61 >> 2 ^
                (uVar61 >> 0x1b) + (uVar50 >> 2) + (uint)CARRY4(uVar63,uVar57) +
                (uVar55 >> 2 ^
                (uVar56 >> 0x1b) + (uVar44 >> 2) + (uint)CARRY4(uVar58,uVar51) +
                (uVar49 >> 2 ^
                unaff_r6[0x3f] + (uVar38 >> 2) + (uint)CARRY4(unaff_r6[0x3e],uVar45) +
                (uVar50 >> 0x1b) + (uint)CARRY4(uVar99,uVar52) +
                (uVar43 >> 2 ^
                unaff_r6[0x3b] + (uVar32 >> 2) + (uint)CARRY4(unaff_r6[0x3a],uVar39) +
                (uVar44 >> 0x1b) + (uint)CARRY4(uVar98,uVar46) +
                (uVar37 >> 2 ^
                unaff_r6[0x37] + (uVar26 >> 2) + (uint)CARRY4(unaff_r6[0x36],uVar33) +
                (uVar38 >> 0x1b) + (uint)CARRY4(uVar97,uVar40) +
                (uVar31 >> 2 ^
                unaff_r6[0x33] + (uVar20 >> 2) + (uint)CARRY4(unaff_r6[0x32],uVar27) +
                (uVar32 >> 0x1b) + (uint)CARRY4(uVar96,uVar34) +
                (uVar25 >> 2 ^
                unaff_r6[0x2f] + (uVar14 >> 2) + (uint)CARRY4(unaff_r6[0x2e],uVar21) +
                (uVar26 >> 0x1b) + (uint)CARRY4(uVar95,uVar28) +
                (uVar19 >> 2 ^
                unaff_r6[0x2b] + (uVar8 >> 2) + (uint)CARRY4(unaff_r6[0x2a],uVar15) +
                (uVar20 >> 0x1b) + (uint)CARRY4(uVar94,uVar22) +
                (uVar13 >> 2 ^
                unaff_r6[0x27] + (uVar6 >> 2) + (uint)CARRY4(unaff_r6[0x26],uVar9) +
                (uVar14 >> 0x1b) + (uint)CARRY4(uVar93,uVar16) +
                (uVar5 >> 2 ^
                unaff_r6[0x23] + in_stack_00002724[7] + (uint)CARRY4(unaff_r6[0x22],uVar7) +
                (uVar8 >> 0x1b) + (uint)CARRY4(uVar92,uVar10) +
                (in_stack_00002724[5] ^ in_stack_00002724[1] & (in_stack_00002724[5] ^ uVar6 >> 2))
                + (uint)CARRY4(uVar11,uVar1) + (uint)(0xa57d8666 < uVar12) & (uVar5 ^ uVar8) >> 2) +
                (uint)CARRY4(uVar17,uVar70) + (uint)(0xa57d8666 < uVar18) & (uVar13 ^ uVar14) >> 2)
                + (uint)CARRY4(uVar23,uVar71) + (uint)(0xa57d8666 < uVar24) & (uVar19 ^ uVar20) >> 2
                ) + (uint)CARRY4(uVar29,uVar72) + (uint)(0xa57d8666 < uVar30) &
                (uVar25 ^ uVar26) >> 2) + (uint)CARRY4(uVar35,uVar73) + (uint)(0xa57d8666 < uVar36)
                & (uVar31 ^ uVar32) >> 2) + (uint)CARRY4(uVar41,uVar74) +
                (uint)(0xa57d8666 < uVar42) & (uVar37 ^ uVar38) >> 2) + (uint)CARRY4(uVar47,uVar75)
                + (uint)(0xa57d8666 < uVar48) & (uVar43 ^ uVar44) >> 2) +
                (uint)CARRY4(uVar53,uVar76) + (uint)(0xa57d8666 < uVar54) & (uVar49 ^ uVar50) >> 2)
                + (uint)CARRY4(uVar79,uVar80) +
                (unaff_r6[0x3d] ^ unaff_r6[0x33] ^ unaff_r6[0x27] ^ unaff_r6[0x23]) * 2 +
                (uint)CARRY4(uVar78,uVar78) + (uint)CARRY4(uVar59,in_stack_00002730) +
                (uint)(0xa57d8666 < uVar81) & (uVar55 ^ uVar56) >> 2) + (uint)CARRY4(uVar84,uVar85)
                + ((unaff_r6[0x3b] ^ unaff_r6[0x31] ^ unaff_r6[0x25] ^ unaff_r6[0x21]) * 2 +
                   (uint)CARRY4(uVar77,uVar77) ^ unaff_r6[0x37] ^ unaff_r6[0x2b] ^ unaff_r6[0x27]) *
                  2 + (uint)CARRY4(uVar83,uVar83) + (uint)CARRY4(uVar64,in_stack_00002740) +
                (uint)(0xa57d8666 < uVar86)) + (uint)CARRY4(uVar88,uVar89) +
                ((unaff_r6[0x3f] ^ unaff_r6[0x35] ^ unaff_r6[0x29] ^ unaff_r6[0x25]) * 2 +
                 (uint)CARRY4(uVar82,uVar82) ^ unaff_r6[0x3b] ^ unaff_r6[0x2f] ^ unaff_r6[0x2b]) * 2
                + (uint)CARRY4(uVar87,uVar87) + (uint)CARRY4(uVar69,in_stack_00002750) +
               (uint)(0x9126145e < uVar90)) * 0x40000000 | in_stack_000027c0 >> 2;
    param_4 = in_stack_000027c0 >> 2 | in_stack_000027c0 * 0x40000000;
    param_3 = (uint *)&stack0x000027c0;
    unaff_r6 = puVar100;
  }
  return;
}


