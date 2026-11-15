// osMutexCreate @ 0xc43e4cc  (thumb)

void osMutexCreate(void)

{
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (iRam200c047c == 0) {
    uRam200c0460 = 0x2c;
    uRam200c046e = 0x80;
    iRam200c0464 = iRam200c047c;
    iRam200c0468 = iRam200c047c;
    uRam200c0470 = 0xd00000;
    uRam200c0478 = 0x3c071c43;
    iRam200c047c = func_0x0c0705ac(0x2c76f89e,0x3c071c43,0xd00000);
    func_0x0c070900(&puStack_38,iRam200c047c);
    puRam200c0474 = puStack_38;
    func_0x0c1d97ec(4,0x2c685121,0x193,0x2c770039,0x2c76f8a8);
    func_0x0c1d97ec(4,0x2c685121,0x194,0x2c770039,0x2c76f8b3,iRam200c047c);
    func_0x0c1d97ec(4,0x2c685121,0x195,0x2c770039,0x2c76f8be,0x3c071c43);
    func_0x0c1d97ec(4,0x2c685121,0x196,0x2c770039,0x2c76f8c8,0xd00000);
    func_0x0c1d97ec(4,0x2c685121,0x197,0x2c770039,0x2c76f8d8,puStack_38);
    func_0x0c1d97ec(4,0x2c685121,0x198,0x2c770039,0x2c76f8e4,puStack_34);
    func_0x0c1d97ec(4,0x2c685121,0x199,0x2c770039,0x2c76f8f2,puStack_30);
    func_0x0c1d97ec(4,0x2c685121,0x19a,0x2c770039,0x2c76f901,uStack_2c);
    func_0x0c1d97ec(4,0x2c685121,0x19b,0x2c770039,0x2c76f910,uStack_28);
    func_0x0c1d97ec(4,0x2c685121,0x19c,0x2c770039,0x2c76f91f,uStack_24);
    func_0x0c1c1c88(0);
    func_0x0c066740(&puStack_38,0xc);
    puStack_38 = &UNK_0c26f249;
    puStack_34 = &UNK_0c267a99;
    puStack_30 = &UNK_0c267c61;
    func_0x0c1ba740(0x200bf37c,&puStack_38,0xc);
  }
  else {
    func_0x0c1d97ec(2,0x2c685121,0x16d,0x2c770039,0x2c76f86e);
    func_0x0c1d97ec(2,0x2c685121,0x84,0x2c77006d,0x2c76f888);
  }
  return;
}


