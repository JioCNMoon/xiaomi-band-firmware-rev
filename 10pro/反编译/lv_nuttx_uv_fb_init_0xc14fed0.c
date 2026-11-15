// lv_nuttx_uv_fb_init @ 0xc14fed0  (FUN_0c3a2658)

undefined4 lv_nuttx_uv_fb_init(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 in_r3;
  
  if (((uRam200f6f00 & 1) == 0) && (iVar4 = func_0x0c6895dc(0x200f6f00), iVar4 != 0)) {
    puVar5 = (undefined4 *)func_0x0c689664(0x10);
    uRam200f6f04 = 0x11;
    *(undefined1 *)((int)puVar5 + 0xb) = 0;
    uVar1 = uRam2cb29988;
    puRam200f6f0c = puVar5;
    puVar5[1] = uRam2cb2998c;
    uVar3 = uRam2cb29992;
    uVar2 = uRam2cb29990;
    uRam200f6f08 = 0xb;
    *puVar5 = uVar1;
    *(undefined2 *)(puVar5 + 2) = uVar2;
    *(undefined1 *)((int)puVar5 + 10) = uVar3;
    func_0x0c68871c(0x200f6f04,&UNK_0c21cead,0x200c8944,puVar5,in_r3);
    func_0x0c689614(0x200f6f00);
    return 0x200f6f04;
  }
  return 0x200f6f04;
}


