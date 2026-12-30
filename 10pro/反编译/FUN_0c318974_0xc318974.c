// FUN_0c318974 @ 0xc318974  (thumb)

int FUN_0c318974(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [284];
  
  iVar2 = ((param_4 >> 4) + 1) * 0x10;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uVar4 = param_4 & 0xf;
  iVar1 = screen_init(iVar2);
  if (iVar1 != 0) {
    FUN_0c180de8(auStack_140);
    FUN_0c180e4c(auStack_140,param_1,0x80);
    if (param_4 >> 4 == 0) {
      func_0x0c4c8db0(&uStack_150,param_2,uVar4);
      iVar3 = iVar1;
    }
    else {
      iVar3 = iVar1;
      iVar5 = param_2;
      do {
        iVar6 = iVar5 + 0x10;
        FUN_0c181f2c(auStack_140,1,iVar5,iVar3);
        iVar3 = iVar3 + 0x10;
        iVar5 = iVar6;
      } while (iVar2 + -0x10 + param_2 != iVar6);
      func_0x0c4c8db0(&uStack_150,param_2 + (param_4 & 0xfffffff0),uVar4);
      iVar3 = (param_4 & 0xfffffff0) + iVar1;
    }
    func_0x0c4c8980((int)&uStack_150 + uVar4,0x10 - uVar4);
    FUN_0c181f2c(auStack_140,1,&uStack_150,iVar3);
    FUN_0c180df8(auStack_140);
    *param_3 = iVar1;
    return iVar2;
  }
  FUN_0c130d20(3,0x2cb5e494,0x2cd013f4,0x110);
  return 0;
}


