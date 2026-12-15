// is_show_cqr @ 0xc724299  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_show_cqr(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  short *psVar3;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined2 uStack_170;
  char cStack_16c;
  
  uVar2 = _LAB_0c724354;
  pcVar1 = _LAB_0c724350;
  if ((param_1 == 0) || (psVar3 = *(short **)(param_1 + 0x114), psVar3 == (short *)0x0)) {
    func_0x0ca4ef40(3,0,_LAB_0c724368,_LAB_0c724358,_LAB_0c724354);
    return;
  }
  if (*psVar3 == 0x170d) {
    func_0x0ca4ef40(6,0,_LAB_0c72435c,_LAB_0c724358,_LAB_0c724354,*_LAB_0c724350);
    func_0x0c596e18(&uStack_178,0,0x160);
    uStack_178 = (undefined1)*psVar3;
    cStack_16c = '\x02' - *pcVar1;
    uStack_177 = 0x17;
    uStack_176 = 0xf;
    uStack_170 = 0x1a;
    func_0x0c8ee6ac(&uStack_178,0);
    func_0x0ca4ef40(6,0,_LAB_0c724360,_LAB_0c724358,uVar2);
    return;
  }
  func_0x0ca4ef40(3,0,_LAB_0c724364,_LAB_0c724358,_LAB_0c724354,(char)*psVar3,
                  *(undefined1 *)((int)psVar3 + 1));
  return;
}


