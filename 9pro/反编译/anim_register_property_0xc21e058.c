// anim_register_property @ 0xc21e058  (thumb)

void anim_register_property(int param_1,int *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar5;
  undefined4 uVar4;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    iVar2 = func_0x0c1c073c(param_1,0xffffffff);
    if (iVar2 != 0) {
      func_0x0c1c2784();
    }
    if (*(char *)(*param_2 + 1) == '\x10') {
      uVar3 = func_0x0c3b48c4(param_1);
      sVar1 = (short)param_2[1];
      if (sVar1 == 0) {
        sVar1 = 1;
      }
      uVar4 = func_0x0c27b43c(sVar1);
      func_0x0c1e17d8(uVar3,uVar4);
      func_0x0c1def2c(uVar3,param_3);
      func_0x0c1deb0a(uVar3,1);
      func_0x0c434d58(uVar3);
      uVar5 = (uint)(param_3 * 10) >> 8;
      func_0x0c1bc8b8(uVar3,*(undefined4 *)(param_1 + 4),1,uVar5,uVar5);
      func_0x0c44f130(uVar3,0xff);
      if ((*param_2 == 0) || ((*(uint *)(*param_2 + 4) >> 8 & 0x11) != 1)) {
        uVar4 = 0xffffe61b;
      }
      else {
        uVar4 = func_0x0c1c13a8();
      }
      func_0x0c44f140(uVar3,uVar4);
    }
  }
  return;
}


