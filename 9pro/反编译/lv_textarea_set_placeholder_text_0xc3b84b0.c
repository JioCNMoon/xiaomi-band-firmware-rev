// lv_textarea_set_placeholder_text @ 0xc3b84b0  (thumb)

void lv_textarea_set_placeholder_text(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint unaff_r6;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  int iStack_940;
  byte abStack_938 [12];
  undefined4 uStack_92c;
  undefined1 auStack_928 [12];
  undefined4 uStack_91c;
  undefined1 auStack_918 [12];
  undefined4 uStack_90c;
  undefined1 auStack_908 [12];
  undefined4 uStack_8fc;
  undefined1 auStack_8f8 [12];
  undefined4 uStack_8ec;
  undefined1 auStack_8e8 [12];
  undefined4 uStack_8dc;
  undefined1 auStack_8d8 [12];
  undefined4 uStack_8cc;
  undefined1 auStack_8c8 [12];
  undefined4 uStack_8bc;
  undefined1 auStack_8b8 [12];
  undefined4 uStack_8ac;
  undefined1 auStack_8a8 [12];
  undefined4 uStack_89c;
  undefined1 auStack_898 [12];
  undefined4 uStack_88c;
  undefined1 auStack_888 [12];
  undefined4 uStack_87c;
  undefined1 auStack_878 [12];
  undefined4 uStack_86c;
  undefined1 auStack_868 [12];
  undefined4 uStack_85c;
  undefined1 auStack_858 [12];
  undefined4 uStack_84c;
  undefined1 auStack_848 [12];
  undefined4 uStack_83c;
  undefined1 auStack_838 [12];
  undefined4 uStack_82c;
  undefined1 auStack_828 [12];
  undefined4 uStack_81c;
  undefined1 auStack_818 [12];
  undefined4 uStack_80c;
  undefined1 auStack_808 [12];
  undefined4 uStack_7fc;
  undefined1 auStack_7f8 [12];
  undefined4 uStack_7ec;
  undefined1 auStack_7e8 [12];
  undefined4 uStack_7dc;
  undefined1 auStack_7d8 [12];
  undefined4 uStack_7cc;
  undefined1 auStack_7c8 [12];
  undefined4 uStack_7bc;
  undefined1 auStack_7b8 [12];
  undefined4 uStack_7ac;
  undefined1 auStack_7a8 [12];
  undefined4 uStack_79c;
  undefined1 auStack_798 [12];
  undefined4 uStack_78c;
  undefined1 auStack_788 [12];
  undefined4 uStack_77c;
  undefined1 auStack_778 [12];
  undefined4 uStack_76c;
  undefined1 auStack_768 [12];
  undefined4 uStack_75c;
  undefined1 auStack_758 [12];
  undefined4 uStack_74c;
  undefined1 auStack_748 [12];
  undefined4 uStack_73c;
  undefined1 auStack_738 [12];
  undefined4 uStack_72c;
  undefined1 auStack_728 [12];
  undefined4 uStack_71c;
  undefined1 auStack_718 [12];
  undefined4 uStack_70c;
  undefined1 auStack_708 [12];
  undefined4 uStack_6fc;
  undefined1 auStack_6f8 [12];
  undefined4 uStack_6ec;
  undefined1 auStack_6e8 [12];
  undefined4 uStack_6dc;
  undefined1 auStack_6d8 [12];
  undefined4 uStack_6cc;
  undefined1 auStack_6c8 [12];
  undefined4 uStack_6bc;
  undefined1 auStack_6b8 [12];
  undefined4 uStack_6ac;
  undefined1 auStack_6a8 [12];
  undefined4 uStack_69c;
  undefined1 auStack_698 [12];
  undefined4 uStack_68c;
  undefined1 auStack_688 [12];
  undefined4 uStack_67c;
  undefined1 auStack_678 [12];
  undefined4 uStack_66c;
  undefined1 auStack_668 [12];
  undefined4 uStack_65c;
  undefined1 auStack_658 [12];
  undefined4 uStack_64c;
  undefined1 auStack_648 [12];
  undefined4 uStack_63c;
  undefined1 auStack_638 [12];
  undefined4 uStack_62c;
  undefined1 auStack_628 [12];
  undefined4 uStack_61c;
  undefined1 auStack_618 [12];
  undefined4 uStack_60c;
  undefined1 auStack_608 [12];
  undefined4 uStack_5fc;
  undefined1 auStack_5f8 [12];
  undefined4 uStack_5ec;
  undefined1 auStack_5e8 [12];
  undefined4 uStack_5dc;
  undefined1 auStack_5d8 [12];
  undefined4 uStack_5cc;
  undefined1 auStack_5c8 [12];
  undefined4 uStack_5bc;
  undefined1 auStack_5b8 [12];
  undefined4 uStack_5ac;
  undefined1 auStack_5a8 [12];
  undefined4 uStack_59c;
  undefined1 auStack_598 [12];
  undefined4 uStack_58c;
  undefined1 auStack_588 [12];
  undefined4 uStack_57c;
  undefined1 auStack_578 [12];
  undefined4 uStack_56c;
  undefined1 auStack_568 [12];
  undefined4 uStack_55c;
  undefined1 auStack_558 [12];
  undefined4 uStack_54c;
  undefined1 auStack_548 [12];
  undefined4 uStack_53c;
  undefined1 auStack_538 [12];
  undefined4 uStack_52c;
  undefined1 auStack_528 [12];
  undefined4 uStack_51c;
  undefined1 auStack_518 [12];
  undefined4 uStack_50c;
  undefined1 auStack_508 [12];
  undefined4 uStack_4fc;
  undefined1 auStack_4f8 [12];
  undefined4 uStack_4ec;
  undefined1 auStack_4e8 [12];
  undefined4 uStack_4dc;
  undefined1 auStack_4d8 [12];
  undefined4 uStack_4cc;
  undefined1 auStack_4c8 [12];
  undefined4 uStack_4bc;
  undefined1 auStack_4b8 [12];
  undefined4 uStack_4ac;
  undefined1 auStack_4a8 [12];
  undefined4 uStack_49c;
  undefined1 auStack_498 [12];
  undefined4 uStack_48c;
  undefined1 auStack_488 [12];
  undefined4 uStack_47c;
  undefined1 auStack_478 [12];
  undefined4 uStack_46c;
  undefined1 auStack_468 [12];
  undefined4 uStack_45c;
  undefined1 auStack_458 [12];
  undefined4 uStack_44c;
  undefined1 auStack_448 [12];
  undefined4 uStack_43c;
  undefined1 auStack_438 [12];
  undefined4 uStack_42c;
  undefined1 auStack_428 [12];
  undefined4 uStack_41c;
  undefined1 auStack_418 [12];
  undefined4 uStack_40c;
  undefined1 auStack_408 [12];
  undefined4 uStack_3fc;
  undefined1 auStack_3f8 [12];
  undefined4 uStack_3ec;
  undefined1 auStack_3e8 [12];
  undefined4 uStack_3dc;
  undefined1 auStack_3d8 [12];
  undefined4 uStack_3cc;
  undefined1 auStack_3c8 [12];
  undefined4 uStack_3bc;
  undefined1 auStack_3b8 [12];
  undefined4 uStack_3ac;
  undefined1 auStack_3a8 [12];
  undefined4 uStack_39c;
  undefined1 auStack_398 [12];
  undefined4 uStack_38c;
  undefined1 auStack_388 [12];
  undefined4 uStack_37c;
  undefined1 auStack_378 [12];
  undefined4 uStack_36c;
  undefined1 auStack_368 [12];
  undefined4 uStack_35c;
  undefined1 auStack_358 [12];
  undefined4 uStack_34c;
  undefined1 auStack_348 [12];
  undefined4 uStack_33c;
  undefined1 auStack_338 [12];
  undefined4 uStack_32c;
  undefined1 auStack_328 [12];
  undefined4 uStack_31c;
  undefined1 auStack_318 [12];
  undefined4 uStack_30c;
  undefined1 auStack_308 [12];
  undefined4 uStack_2fc;
  undefined1 auStack_2f8 [12];
  undefined4 uStack_2ec;
  undefined1 auStack_2e8 [12];
  undefined4 uStack_2dc;
  undefined1 auStack_2d8 [12];
  undefined4 uStack_2cc;
  undefined1 auStack_2c8 [12];
  undefined4 uStack_2bc;
  undefined1 auStack_2b8 [12];
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [12];
  undefined4 uStack_29c;
  undefined1 auStack_298 [12];
  undefined4 uStack_28c;
  undefined1 auStack_288 [12];
  undefined4 uStack_27c;
  undefined1 auStack_278 [12];
  undefined4 uStack_26c;
  undefined1 auStack_268 [12];
  undefined4 uStack_25c;
  undefined1 auStack_258 [12];
  undefined4 uStack_24c;
  undefined1 auStack_248 [12];
  undefined4 uStack_23c;
  undefined1 auStack_238 [12];
  undefined4 uStack_22c;
  undefined1 auStack_228 [12];
  undefined4 uStack_21c;
  undefined1 auStack_218 [12];
  undefined4 uStack_20c;
  undefined1 auStack_208 [12];
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [12];
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [12];
  undefined4 uStack_1dc;
  undefined1 auStack_1d8 [12];
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [12];
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [12];
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [12];
  undefined4 uStack_19c;
  undefined1 auStack_198 [12];
  undefined4 uStack_18c;
  undefined1 auStack_188 [12];
  undefined4 uStack_17c;
  undefined1 auStack_178 [12];
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  undefined4 uStack_15c;
  undefined1 auStack_158 [12];
  undefined4 uStack_14c;
  undefined1 auStack_148 [12];
  undefined4 uStack_13c;
  undefined1 auStack_138 [12];
  undefined4 uStack_12c;
  undefined1 auStack_128 [12];
  undefined4 uStack_11c;
  undefined1 auStack_118 [12];
  undefined4 uStack_10c;
  undefined1 auStack_108 [12];
  undefined4 uStack_fc;
  undefined1 auStack_f8 [12];
  undefined4 uStack_ec;
  undefined1 auStack_e8 [12];
  undefined4 uStack_dc;
  undefined1 auStack_d8 [12];
  undefined4 uStack_cc;
  undefined1 auStack_c8 [12];
  undefined4 uStack_bc;
  undefined1 auStack_b8 [12];
  undefined4 uStack_ac;
  undefined1 auStack_a8 [12];
  undefined4 uStack_9c;
  undefined1 auStack_98 [12];
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  undefined4 uStack_7c;
  undefined1 auStack_78 [12];
  undefined4 uStack_6c;
  undefined1 auStack_68 [12];
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  byte abStack_28 [4];
  
  func_0x0c0781a8(abStack_938,0x2c74b8e0,9);
  uStack_92c = 0xf0f8ff;
  func_0x0c0781a8(auStack_928,0x2c74b8ea,0xc);
  uStack_91c = 0xfaebd7;
  func_0x0c0781a8(auStack_918,0x2c74b8f7,4);
  uStack_90c = 0xffff;
  func_0x0c0781a8(auStack_908,0x2c74bbe4,10);
  uStack_8fc = 0x7fffd4;
  func_0x0c0781a8(auStack_8f8,0x2c74b8fc,5);
  uStack_8ec = 0xf0ffff;
  func_0x0c0781a8(auStack_8e8,0x2c74b902,5);
  uStack_8dc = 0xf5f5dc;
  func_0x0c0781a8(auStack_8d8,0x2c74b908,6);
  uStack_8cc = 0xffe4c4;
  func_0x0c0781a8(auStack_8c8,0x2c68503d,5);
  uStack_8bc = 0;
  func_0x0c0781a8(auStack_8b8,0x2c74b90f,0xe);
  uStack_8ac = 0xffebcd;
  func_0x0c0781a8(auStack_8a8,0x2c6de6fb,4);
  uStack_89c = 0xff;
  func_0x0c0781a8(auStack_898,0x2c74b91e,10);
  uStack_88c = 0x8a2be2;
  func_0x0c0781a8(auStack_888,0x2c74bd48,5);
  uStack_87c = 0xa52a2a;
  func_0x0c0781a8(auStack_878,0x2c74b929,9);
  uStack_86c = 0xdeb887;
  func_0x0c0781a8(auStack_868,0x2c74b933,9);
  uStack_85c = 0x5f9ea0;
  func_0x0c0781a8(auStack_858,0x2c74b93d,10);
  uStack_84c = 0x7fff00;
  func_0x0c0781a8(auStack_848,0x2c74b948,9);
  uStack_83c = 0xd2691e;
  func_0x0c0781a8(auStack_838,0x2c74bb23,5);
  uStack_82c = 0xff7f50;
  func_0x0c0781a8(auStack_828,0x2c74b952,0xe);
  uStack_81c = 0x6495ed;
  func_0x0c0781a8(auStack_818,0x2c74b961,8);
  uStack_80c = 0xfff8dc;
  func_0x0c0781a8(auStack_808,0x2c74b96a,7);
  uStack_7fc = 0xdc143c;
  func_0x0c0781a8(auStack_7f8,0x2c74b97f,4);
  uStack_7ec = 0xffff;
  func_0x0c0781a8(auStack_7e8,0x2c74b972,8);
  uStack_7dc = 0x8b;
  func_0x0c0781a8(auStack_7d8,0x2c74b97b,8);
  uStack_7cc = 0x8b8b;
  func_0x0c0781a8(auStack_7c8,0x2c74b984,0xd);
  uStack_7bc = 0xb8860b;
  func_0x0c0781a8(auStack_7b8,0x2c74b992,8);
  uStack_7ac = 0xa9a9a9;
  func_0x0c0781a8(auStack_7a8,0x2c74b99b,9);
  uStack_79c = 0x6400;
  func_0x0c0781a8(auStack_798,0x2c74b9a5,8);
  uStack_78c = 0xa9a9a9;
  func_0x0c0781a8(auStack_788,0x2c74b9ae,9);
  uStack_77c = 0xbdb76b;
  func_0x0c0781a8(auStack_778,0x2c74b9b8,0xb);
  uStack_76c = 0x8b008b;
  func_0x0c0781a8(auStack_768,0x2c74b9c4,0xe);
  uStack_75c = 0x556b2f;
  func_0x0c0781a8(auStack_758,0x2c74b9d3,10);
  uStack_74c = 0xff8c00;
  func_0x0c0781a8(auStack_748,0x2c74b9de,10);
  uStack_73c = 0x9932cc;
  func_0x0c0781a8(auStack_738,0x2c74b9e9,7);
  uStack_72c = 0x8b0000;
  func_0x0c0781a8(auStack_728,0x2c74b9f1,10);
  uStack_71c = 0xe9967a;
  func_0x0c0781a8(auStack_718,0x2c74b9fc,0xc);
  uStack_70c = 0x8fbc8f;
  func_0x0c0781a8(auStack_708,0x2c74ba09,0xd);
  uStack_6fc = 0x483d8b;
  func_0x0c0781a8(auStack_6f8,0x2c74ba17,0xd);
  uStack_6ec = 0x2f4f4f;
  func_0x0c0781a8(auStack_6e8,0x2c74ba25,0xd);
  uStack_6dc = 0xced1;
  func_0x0c0781a8(auStack_6d8,0x2c74ba33,10);
  uStack_6cc = 0x9400d3;
  func_0x0c0781a8(auStack_6c8,0x2c74ba3e,8);
  uStack_6bc = 0xff1493;
  func_0x0c0781a8(auStack_6b8,0x2c74ba47,0xb);
  uStack_6ac = 0xbfff;
  func_0x0c0781a8(auStack_6a8,0x2c74ba53,7);
  uStack_69c = 0x696969;
  func_0x0c0781a8(auStack_698,0x2c74ba5b,7);
  uStack_68c = 0x696969;
  func_0x0c0781a8(auStack_688,0x2c74ba63,10);
  uStack_67c = 0x1e90ff;
  func_0x0c0781a8(auStack_678,0x2c74ba6e,9);
  uStack_66c = 0xb22222;
  func_0x0c0781a8(auStack_668,0x2c74ba78,0xb);
  uStack_65c = 0xfffaf0;
  func_0x0c0781a8(auStack_658,0x2c74ba84,0xb);
  uStack_64c = 0x228b22;
  func_0x0c0781a8(auStack_648,0x2c74ba90,7);
  uStack_63c = 0xff00ff;
  func_0x0c0781a8(auStack_638,0x2c74ba98,9);
  uStack_62c = 0xdcdcdc;
  func_0x0c0781a8(auStack_628,0x2c74baa2,10);
  uStack_61c = 0xf8f8ff;
  func_0x0c0781a8(auStack_618,0x2c74baad,4);
  uStack_60c = 0xffd700;
  func_0x0c0781a8(auStack_608,0x2c74bcc6,9);
  uStack_5fc = 0xdaa520;
  func_0x0c0781a8(auStack_5f8,0x2c74bd75,4);
  uStack_5ec = 0x808080;
  func_0x0c0781a8(auStack_5e8,0x2c693a6a,5);
  uStack_5dc = 0x8000;
  func_0x0c0781a8(auStack_5d8,0x2c74bab2,0xb);
  uStack_5cc = 0xadff2f;
  func_0x0c0781a8(auStack_5c8,0x2c74ba20,4);
  uStack_5bc = 0x808080;
  func_0x0c0781a8(auStack_5b8,0x2c74babe,8);
  uStack_5ac = 0xf0fff0;
  func_0x0c0781a8(auStack_5a8,0x2c74bac7,7);
  uStack_59c = 0xff69b4;
  func_0x0c0781a8(auStack_598,0x2c74bacf,9);
  uStack_58c = 0xcd5c5c;
  func_0x0c0781a8(auStack_588,0x2c74bad9,6);
  uStack_57c = 0x4b0082;
  func_0x0c0781a8(auStack_578,0x2c74bae0,5);
  uStack_56c = 0xfffff0;
  func_0x0c0781a8(auStack_568,0x2c74b9b2,5);
  uStack_55c = 0xf0e68c;
  func_0x0c0781a8(auStack_558,0x2c74bae6,8);
  uStack_54c = 0xe6e6fa;
  func_0x0c0781a8(auStack_548,0x2c74baef,0xd);
  uStack_53c = 0xfff0f5;
  func_0x0c0781a8(auStack_538,0x2c74bafd,9);
  uStack_52c = 0x7cfc00;
  func_0x0c0781a8(auStack_528,0x2c74bb07,0xc);
  uStack_51c = 0xfffacd;
  func_0x0c0781a8(auStack_518,0x2c74bb14,9);
  uStack_50c = 0xadd8e6;
  func_0x0c0781a8(auStack_508,0x2c74bb1e,10);
  uStack_4fc = 0xf08080;
  func_0x0c0781a8(auStack_4f8,0x2c74bb29,9);
  uStack_4ec = 0xe0ffff;
  func_0x0c0781a8(auStack_4e8,0x2c74bb33,0x14);
  uStack_4dc = 0xfafad2;
  func_0x0c0781a8(auStack_4d8,0x2c74bb48,9);
  uStack_4cc = 0xd3d3d3;
  func_0x0c0781a8(auStack_4c8,0x2c74bb52,10);
  uStack_4bc = 0x90ee90;
  func_0x0c0781a8(auStack_4b8,0x2c74bb5d,9);
  uStack_4ac = 0xd3d3d3;
  func_0x0c0781a8(auStack_4a8,0x2c74bb67,9);
  uStack_49c = 0xffb6c1;
  func_0x0c0781a8(auStack_498,0x2c74bb71,0xb);
  uStack_48c = 0xffa07a;
  func_0x0c0781a8(auStack_488,0x2c74bb7d,0xd);
  uStack_47c = 0x20b2aa;
  func_0x0c0781a8(auStack_478,0x2c74bb8b,0xc);
  uStack_46c = 0x87cefa;
  func_0x0c0781a8(auStack_468,0x2c74bb98,0xe);
  uStack_45c = 0x778899;
  func_0x0c0781a8(auStack_458,0x2c74bba7,0xe);
  uStack_44c = 0xb0c4de;
  func_0x0c0781a8(auStack_448,0x2c74bbb6,0xb);
  uStack_43c = 0xffffe0;
  func_0x0c0781a8(auStack_438,0x2c74bbc2,4);
  uStack_42c = 0xff00;
  func_0x0c0781a8(auStack_428,0x2c74bbc7,9);
  uStack_41c = 0x32cd32;
  func_0x0c0781a8(auStack_418,0x2c74bbd1,5);
  uStack_40c = 0xfaf0e6;
  func_0x0c0781a8(auStack_408,0x2c74b9bc,7);
  uStack_3fc = 0xff00ff;
  func_0x0c0781a8(auStack_3f8,0x2c74bbd7,6);
  uStack_3ec = 0x800000;
  func_0x0c0781a8(auStack_3e8,0x2c74bbde,0x10);
  uStack_3dc = 0x66cdaa;
  func_0x0c0781a8(auStack_3d8,0x2c74bbef,10);
  uStack_3cc = 0xcd;
  func_0x0c0781a8(auStack_3c8,0x2c74bbfa,0xc);
  uStack_3bc = 0xba55d3;
  func_0x0c0781a8(auStack_3b8,0x2c74bc07,0xc);
  uStack_3ac = 0x9370db;
  func_0x0c0781a8(auStack_3a8,0x2c74bc14,0xe);
  uStack_39c = 0x3cb371;
  func_0x0c0781a8(auStack_398,0x2c74bc23,0xf);
  uStack_38c = 0x7b68ee;
  func_0x0c0781a8(auStack_388,0x2c74bc33,0x11);
  uStack_37c = 0xfa9a;
  func_0x0c0781a8(auStack_378,0x2c74bc45,0xf);
  uStack_36c = 0x48d1cc;
  func_0x0c0781a8(auStack_368,0x2c74bc55,0xf);
  uStack_35c = 0xc71585;
  func_0x0c0781a8(auStack_358,0x2c74bc65,0xc);
  uStack_34c = 0x191970;
  func_0x0c0781a8(auStack_348,0x2c74bc72,9);
  uStack_33c = 0xf5fffa;
  func_0x0c0781a8(auStack_338,0x2c74bc7c,9);
  uStack_32c = 0xffe4e1;
  func_0x0c0781a8(auStack_328,0x2c74bc86,8);
  uStack_31c = 0xffe4b5;
  func_0x0c0781a8(auStack_318,0x2c74bc8f,0xb);
  uStack_30c = 0xffdead;
  func_0x0c0781a8(auStack_308,0x2c74bc9b,4);
  uStack_2fc = 0x80;
  func_0x0c0781a8(auStack_2f8,0x2c74bca0,7);
  uStack_2ec = 0xfdf5e6;
  func_0x0c0781a8(auStack_2e8,0x2c74bca8,5);
  uStack_2dc = 0x808000;
  func_0x0c0781a8(auStack_2d8,0x2c74bcae,9);
  uStack_2cc = 0x6b8e23;
  func_0x0c0781a8(auStack_2c8,0x2c74b9d7,6);
  uStack_2bc = 0xffa500;
  func_0x0c0781a8(auStack_2b8,0x2c74bcb8,9);
  uStack_2ac = 0xff4500;
  func_0x0c0781a8(auStack_2a8,0x2c74b9e2,6);
  uStack_29c = 0xda70d6;
  func_0x0c0781a8(auStack_298,0x2c74bcc2,0xd);
  uStack_28c = 0xeee8aa;
  func_0x0c0781a8(auStack_288,0x2c74bcd0,9);
  uStack_27c = 0x98fb98;
  func_0x0c0781a8(auStack_278,0x2c74bcda,0xd);
  uStack_26c = 0xafeeee;
  func_0x0c0781a8(auStack_268,0x2c74bce8,0xd);
  uStack_25c = 0xdb7093;
  func_0x0c0781a8(auStack_258,0x2c74bcf6,10);
  uStack_24c = 0xffefd5;
  func_0x0c0781a8(auStack_248,0x2c74bd01,9);
  uStack_23c = 0xffdab9;
  func_0x0c0781a8(auStack_238,0x2c74bd0b,4);
  uStack_22c = 0xcd853f;
  func_0x0c0781a8(auStack_228,0x2c74ba42,4);
  uStack_21c = 0xffc0cb;
  func_0x0c0781a8(auStack_218,0x2c74bd10,4);
  uStack_20c = 0xdda0dd;
  func_0x0c0781a8(auStack_208,0x2c74bd15,10);
  uStack_1fc = 0xb0e0e6;
  func_0x0c0781a8(auStack_1f8,0x2c74bd27,6);
  uStack_1ec = 0x800080;
  func_0x0c0781a8(auStack_1e8,0x2c74bd20,0xd);
  uStack_1dc = 0x663399;
  func_0x0c0781a8(auStack_1d8,0x2c6de710,3);
  uStack_1cc = 0xff0000;
  func_0x0c0781a8(auStack_1c8,0x2c74bd2e,9);
  uStack_1bc = 0xbc8f8f;
  func_0x0c0781a8(auStack_1b8,0x2c74bd38,9);
  uStack_1ac = 0x4169e1;
  func_0x0c0781a8(auStack_1a8,0x2c74bd42,0xb);
  uStack_19c = 0x8b4513;
  func_0x0c0781a8(auStack_198,0x2c74b9f5,6);
  uStack_18c = 0xfa8072;
  func_0x0c0781a8(auStack_188,0x2c74bd4e,10);
  uStack_17c = 0xf4a460;
  func_0x0c0781a8(auStack_178,0x2c74ba00,8);
  uStack_16c = 0x2e8b57;
  func_0x0c0781a8(auStack_168,0x2c74bd59,8);
  uStack_15c = 0xfff5ee;
  func_0x0c0781a8(auStack_158,0x2c74bd62,6);
  uStack_14c = 0xa0522d;
  func_0x0c0781a8(auStack_148,0x2c74bd69,6);
  uStack_13c = 0xc0c0c0;
  func_0x0c0781a8(auStack_138,0x2c74ba4b,7);
  uStack_12c = 0x87ceeb;
  func_0x0c0781a8(auStack_128,0x2c74ba0d,9);
  uStack_11c = 0x6a5acd;
  func_0x0c0781a8(auStack_118,0x2c74bd70,9);
  uStack_10c = 0x708090;
  func_0x0c0781a8(auStack_108,0x2c74bd7a,4);
  uStack_fc = 0xfffafa;
  func_0x0c0781a8(auStack_f8,0x2c74bc39,0xb);
  uStack_ec = 0xff7f;
  func_0x0c0781a8(auStack_e8,0x2c74bbac,9);
  uStack_dc = 0x4682b4;
  func_0x0c0781a8(auStack_d8,0x2c64c7a3,3);
  uStack_cc = 0xd2b48c;
  func_0x0c0781a8(auStack_c8,0x2c74bd7f,4);
  uStack_bc = 0x8080;
  func_0x0c0781a8(auStack_b8,0x2c74bd84,7);
  uStack_ac = 0xd8bfd8;
  func_0x0c0781a8(auStack_a8,0x2c74bd8c,6);
  uStack_9c = 0xff6347;
  func_0x0c0781a8(auStack_98,0x2c74bcde,9);
  uStack_8c = 0x40e0d0;
  func_0x0c0781a8(auStack_88,0x2c74b922,6);
  uStack_7c = 0xee82ee;
  func_0x0c0781a8(auStack_78,0x2c74bd93,5);
  uStack_6c = 0xf5deb3;
  func_0x0c0781a8(auStack_68,0x2c74b8f1,5);
  uStack_5c = 0xffffff;
  func_0x0c0781a8(auStack_58,0x2c74bd99,10);
  uStack_4c = 0xf5f5f5;
  func_0x0c0781a8(auStack_48,0x2c6de719,6);
  uStack_3c = 0xffff00;
  func_0x0c0781a8(auStack_38,0x2c74bda4,0xb);
  uStack_2c = 0x9acd32;
  if (uRam200d60b0 == 0) {
    pbVar15 = abStack_938;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d60ac);
    iStack_940 = 0x92;
    pbVar15 = abStack_938;
    while (piVar3 != (int *)0x0) {
      iStack_940 = iStack_940 + -1;
      if (iStack_940 == 0) {
        pbVar15 = abStack_28;
        break;
      }
      pbVar16 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar16,pbVar15);
      piVar3[5] = *(int *)(pbVar15 + 0xc);
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar16);
      piVar3[1] = uVar5;
      uVar22 = uRam200d60b0;
      if (uRam200d60b0 != 0) {
        uVar13 = uRam200d60b0 - 1;
        uVar17 = uRam200d60b0 & uVar13;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar13;
        }
        else if (uRam200d60b0 <= uVar5) {
          uVar5 = uVar5 - uRam200d60b0 * (uVar5 / uRam200d60b0);
        }
        piVar12 = *(int **)(iRam200d60ac + uVar5 * 4);
        if (piVar12 != (int *)0x0) {
          for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            uVar10 = piVar12[1];
            if (uVar17 == 0) {
              uVar10 = uVar10 & uVar13;
            }
            else if (uVar22 <= uVar10) {
              uVar10 = uVar10 - uVar22 * (uVar10 / uVar22);
            }
            if (uVar5 != uVar10) break;
            bVar1 = *(byte *)(piVar12 + 2);
            if ((bVar1 & 1) == 0) {
              uVar10 = (uint)(bVar1 >> 1);
            }
            else {
              uVar10 = piVar12[3];
            }
            bVar2 = *pbVar16;
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar3[3];
            }
            if (uVar18 == uVar10) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar12 + 9);
              }
              else {
                pcVar4 = (char *)piVar12[4];
              }
              iVar6 = (int)piVar3 + 9;
              if ((bVar2 & 1) != 0) {
                iVar6 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar6 + -1);
                pcVar9 = pcVar4 + uVar10;
                while( true ) {
                  if (pcVar4 == pcVar9) goto LAB_0c3b9402;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar6 = func_0x0c06ee02();
                if (iVar6 == 0) goto LAB_0c3b9402;
              }
            }
          }
        }
      }
      fVar20 = (float)(iRam200d60b8 + 1);
      fVar19 = (float)uVar22 * fRam200d60bc;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar22 == 0)) {
        if (uVar22 < 3) {
          uVar5 = 0;
        }
        else if ((uVar22 - 1 & uVar22) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar22 * 2;
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d60bc);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar5) {
          uVar22 = uVar5;
        }
        func_0x0c34ff16(0x200d60ac,uVar22);
      }
      uVar22 = uRam200d60b0;
      uVar5 = piVar3[1];
      uVar17 = uRam200d60b0 - 1;
      uVar13 = uRam200d60b0 & uVar17;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar17;
      }
      else if (uRam200d60b0 <= uVar5) {
        uVar5 = uVar5 - uRam200d60b0 * (uVar5 / uRam200d60b0);
      }
      piVar12 = *(int **)(iRam200d60ac + uVar5 * 4);
      if (piVar12 == (int *)0x0) {
        *piVar3 = (int)piRam200d60b4;
        piRam200d60b4 = piVar3;
        *(undefined4 *)(iRam200d60ac + uVar5 * 4) = 0x200d60b4;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar13 == 0) {
            uVar5 = uVar5 & uVar17;
          }
          else if (uVar22 <= uVar5) {
            uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
          }
          *(int **)(iRam200d60ac + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar12;
        *piVar12 = (int)piVar3;
      }
      iRam200d60b8 = iRam200d60b8 + 1;
LAB_0c3b9402:
      pbVar15 = pbVar15 + 0x10;
      piVar3 = piVar14;
    }
    func_0x0c422908(piVar3);
  }
  do {
    pbVar16 = abStack_28;
    if (pbVar15 == pbVar16) {
      do {
        pbVar16 = pbVar16 + -0x10;
        func_0x0c0761d8(pbVar16);
      } while (pbVar16 != abStack_938);
      return;
    }
    uVar5 = func_0x0c434d3e(pbVar15);
    uVar22 = uRam200d60b0;
    if (uRam200d60b0 != 0) {
      uVar17 = uRam200d60b0 - 1;
      uVar13 = uRam200d60b0 & uVar17;
      if (uVar13 == 0) {
        unaff_r6 = uVar5 & uVar17;
      }
      else {
        unaff_r6 = uVar5;
        if (uRam200d60b0 <= uVar5) {
          unaff_r6 = uVar5 - uRam200d60b0 * (uVar5 / uRam200d60b0);
        }
      }
      piVar3 = *(int **)(iRam200d60ac + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar10 = piVar3[1];
          if (uVar5 != uVar10) {
            if (uVar13 == 0) {
              uVar10 = uVar10 & uVar17;
            }
            else if (uVar22 <= uVar10) {
              uVar10 = uVar10 - uVar22 * (uVar10 / uVar22);
            }
            if (unaff_r6 != uVar10) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar10 = (uint)(bVar1 >> 1);
          }
          else {
            uVar10 = piVar3[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = *(uint *)(pbVar15 + 4);
          }
          if (uVar10 == uVar18) {
            if ((bVar1 & 1) == 0) {
              pbVar16 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar16 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar16 + uVar10;
              while( true ) {
                if (pbVar16 == pbVar11) goto LAB_0c3b95ec;
                pbVar8 = pbVar8 + 1;
                if (*pbVar16 != *pbVar8) break;
                pbVar16 = pbVar16 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c3b95ec;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c07813e(piVar3 + 2,pbVar15);
      piVar3[5] = *(int *)(pbVar15 + 0xc);
    }
    *piVar3 = 0;
    fVar20 = fRam200d60bc;
    fVar19 = (float)(iRam200d60b8 + 1);
    fVar21 = (float)uVar22 * fRam200d60bc;
    piVar3[1] = uVar5;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar13 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar22 * 2;
      fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar13) {
        uVar22 = uVar13;
      }
      func_0x0c34ff16(0x200d60ac,uVar22);
      uVar22 = uRam200d60b0;
      if ((uRam200d60b0 & uRam200d60b0 - 1) == 0) {
        unaff_r6 = uVar5 & uRam200d60b0 - 1;
      }
      else {
        unaff_r6 = uVar5;
        if (uRam200d60b0 <= uVar5) {
          unaff_r6 = uVar5 - uRam200d60b0 * (uVar5 / uRam200d60b0);
        }
      }
    }
    iVar6 = iRam200d60ac;
    piVar14 = *(int **)(iRam200d60ac + unaff_r6 * 4);
    if (piVar14 == (int *)0x0) {
      piVar14 = piVar3;
      *piVar3 = (int)piRam200d60b4;
      piRam200d60b4 = piVar14;
      *(undefined4 *)(iVar6 + unaff_r6 * 4) = 0x200d60b4;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar5 = uVar5 & uVar22 - 1;
        }
        else if (uVar22 <= uVar5) {
          uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
        }
        *(int **)(iRam200d60ac + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d60b8 = iRam200d60b8 + 1;
LAB_0c3b95ec:
    pbVar15 = pbVar15 + 0x10;
  } while( true );
}


