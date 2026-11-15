// deco_b @ 0xc374c5c  (FUN_0c3a2658)

void deco_b(int param_1,short *param_2)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  
  if ((char)*param_2 == '\x17') {
    cVar1 = *(char *)((int)param_2 + 1);
    if (cVar1 == '\x01') {
      func_0x0c130d20(6,0x2cb728d4,0x2cb725ac,(char)param_2[8]);
      *(undefined1 *)(param_1 + 0x120) = 2;
      *(undefined1 *)(param_1 + 0x1e0) = 0xe;
      *(undefined2 *)(param_1 + 0x128) = 0x40f;
      uVar3 = uRam2cd11308;
      *(char *)(param_1 + 300) = (char)param_2[8];
      func_0x0c2297a0(*(undefined4 *)(param_1 + 0x118),param_1 + 0x120,uVar3);
    }
    else if (cVar1 == '\x13') {
      func_0x0c130d20(6,0x2cb728e4,0x2cb725ac,(char)param_2[9],*(char *)((int)param_2 + 0x11),
                      (char)param_2[8]);
      *(undefined1 *)(param_1 + 0x120) = 2;
      *(undefined1 *)(param_1 + 0x1e0) = 0xe;
      *(undefined2 *)(param_1 + 0x128) = 0x70f;
      *(char *)(param_1 + 0x12f) = (char)param_2[9];
      uVar3 = uRam2cd11308;
      *(char *)(param_1 + 300) = (char)param_2[8];
      *(char *)(param_1 + 0x12d) = *(char *)((int)param_2 + 0x11);
      func_0x0c2297a0(*(undefined4 *)(param_1 + 0x118),param_1 + 0x120,uVar3);
    }
    else if (cVar1 == '\x16') {
      func_0x0c130d20(6,0x2cb72918,0x2cb725ac,param_2[8],param_2[9],param_2[0xb],param_2[10],
                      param_2[0xc]);
      *(undefined1 *)(param_1 + 0x120) = 2;
      *(undefined1 *)(param_1 + 0x1e0) = 0xe;
      *(undefined2 *)(param_1 + 0x128) = 0x80f;
      *(short *)(param_1 + 0x134) = param_2[0xc];
      uVar3 = uRam2cd11308;
      *(short *)(param_1 + 0x130) = param_2[0xb];
      *(short *)(param_1 + 300) = param_2[9];
      *(short *)(param_1 + 0x12e) = param_2[10];
      *(short *)(param_1 + 0x132) = param_2[8];
      func_0x0c2297a0(*(undefined4 *)(param_1 + 0x118),param_1 + 0x120,uVar3);
    }
  }
  else {
    sVar2 = *param_2;
    if (sVar2 == 0x2d08) {
      func_0x0c130d20(7,0x2cb72938,0x2cb725ac);
      if (*(uint *)(param_1 + 0x1ec) == 0) {
        *(undefined4 *)(param_1 + 0x1ec) = 1;
        func_0x0c130d20(6,0x2cb72948,0x2cb725ac);
        store_demo(param_1,0x2ccdb8c0,0,0,0);
        func_0x0c130d20(6,0x2cb7295c,0x2cb725ac);
      }
      else {
        *(uint *)(param_1 + 0x1ec) = *(uint *)(param_1 + 0x1ec) | 1;
        func_0x0c130d20(6,0x2cb72948,0x2cb725ac);
      }
    }
    else if (sVar2 == 0x2e08) {
      func_0x0c130d20(7,0x2cb72968,0x2cb725ac);
      uVar5 = *(uint *)(param_1 + 0x1ec) & 0xfffffffe;
      *(uint *)(param_1 + 0x1ec) = uVar5;
      func_0x0c130d20(6,0x2cb72974,0x2cb725ac,*(undefined4 *)(param_1 + 0x1e8),uVar5);
      *(undefined4 *)(param_1 + 0x1e8) = 0;
      if (*(int *)(param_1 + 0x1ec) == 0) {
        FUN_0c360e4c(param_1,0x2ccdb8c0,0,0);
        *(undefined1 *)(param_1 + 0x1f8) = 0;
        func_0x0c130d20(6,0x2cb7295c,0x2cb725ac);
      }
    }
    else {
      if (sVar2 != 0x6408) {
        func_0x0c130d20(4,0x2cb729c8,0x2cb725ac,(char)*param_2,*(char *)((int)param_2 + 1));
        return;
      }
      iVar4 = func_0x0c374a84();
      if (iVar4 == 0) {
        func_0x0c130d20(6,0x2cb729b0,0x2cb725ac,0);
        return;
      }
      func_0x0c130d20(3,0x2cb72990,0x2cb725ac,iVar4);
    }
  }
  return;
}


