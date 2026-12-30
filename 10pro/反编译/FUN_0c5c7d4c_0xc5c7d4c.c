// FUN_0c5c7d4c @ 0xc5c7d4c  (thumb)

void FUN_0c5c7d4c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_17c [12];
  undefined1 auStack_170 [12];
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  
  uStack_160 = 0;
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  uStack_164 = 0;
  uVar1 = FUN_0c5c7c9c();
  if (*param_2 != 0) {
    FUN_0c130d20(7,0x2cbf1fd0);
    uVar2 = func_0x0c4c8f30(uVar1);
    EsdRegRead(uVar2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x130);
    func_0x0c4c8830(uVar2,1,0);
    func_0x0c4c9188(uVar2,1,10,0x10);
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    xcE(*param_2,0x2cbf1fe8,&uStack_128,&uStack_164);
    func_0x0c4c9490(uVar2,&uStack_128);
  }
  if (param_2[1] != 0) {
    FUN_0c130d20(7,0x2cbf1ff4);
    iVar3 = func_0x0c4c81d8(uVar1);
    uVar2 = func_0x0c4c8f30(uVar1);
    EsdRegRead(uVar2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c8da0(uVar2,0x99,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x130);
    uVar1 = func_0x0c4c86e0(uVar1,iVar3 + -1);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,10);
    func_0x0c4c8830(uVar2,1,0);
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    xcE(param_2[1],0x2cbf200c,auStack_17c,&uStack_128,auStack_170);
    iVar4 = FUN_0c130c04(&uStack_150,&uStack_128);
    iVar5 = FUN_0c130c04(&uStack_13c,auStack_170);
    func_0x0c4c8980(&uStack_128,0,0x100);
    puVar6 = (undefined1 *)FUN_0c130c04(&uStack_128,&uStack_164);
    iVar4 = iVar4 - (int)&uStack_150;
    *puVar6 = 0x20;
    iVar3 = iVar4 - (int)&uStack_128;
    func_0x0c4c8db0(puVar6 + 1,&uStack_150,iVar4 + 1);
    *(undefined1 *)((int)&uStack_128 + (int)(puVar6 + iVar3 + 1)) = 0x20;
    func_0x0c4c8db0(puVar6 + iVar3 + 2 + (int)&uStack_128,&uStack_13c,(iVar5 - (int)&uStack_13c) + 1
                   );
    func_0x0c4c9490(uVar2,&uStack_128);
  }
  return;
}


