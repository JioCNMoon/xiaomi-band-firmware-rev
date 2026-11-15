// FUN_0c01ba54 @ 0xc01ba54  (FUN_0c3a2658)

void FUN_0c01ba54(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_lr;
  undefined4 uVar4;
  
  if ((*(char *)(param_1 + 0x1b) != '\0') && (*(char *)(*(int *)(param_1 + 4) + 0x638) != '\x02')) {
    *(undefined2 *)(*(int *)(param_1 + 4) + 0x638) = 0x202;
    func_0x0c0295c4(4,0x200a1abd,0x200a1b46,(int)cRam2cd5489c,0x200a1abd,param_2);
    (**(code **)(param_1 + 0x50))(2);
    __pairs(*(undefined4 *)(param_1 + 4));
  }
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (*(char *)(param_1 + 0x14) == '\x02') {
      func_0x0c0295c4(4,0x200a1abd,0x200a1b61,(int)cRam2cd5489c,0x200a1abd,param_2);
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x638) != '\x02') {
      *(undefined2 *)(*(int *)(param_1 + 4) + 0x638) = 0x202;
      (**(code **)(param_1 + 0x50))(2);
      func_0x0c0295c4(4,0x200a1abd,0x200a1b72,(int)cRam2cd5489c,0x200a1abd,param_2);
    }
    puVar1 = *(undefined4 **)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x14) = 0;
    uVar4 = 0;
    func_0x0c020aec(puVar1[0x185]);
    func_0x0c029464(puVar1[0x186]);
    func_0x0c029404(puVar1[0x187]);
    func_0x0c029404(puVar1[0x188]);
    func_0x0c020a1a(puVar1[0x184]);
    func_0x0c02940c(puVar1 + 0xd,0,0x18);
    func_0x0c02940c(puVar1 + 7,0,0x18);
    *(undefined1 *)(puVar1 + 0x170) = 0;
    puVar1[0x174] = 0;
    puVar1[0x175] = 0;
    *(undefined2 *)((int)puVar1 + 0x5c2) = 3;
    *(undefined2 *)(puVar1 + 0x171) = 0;
    func_0x0c02940c((int)puVar1 + 0x5c6,0,10);
    func_0x0c02940c(puVar1 + 0xb6,0,0x168);
    func_0x0c02940c(puVar1 + 0x151,0,0x24);
    func_0x0c02940c(puVar1 + 0x15a,0,0x54);
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    puVar1[0x18d] = 0;
    puVar1[400] = 0;
    puVar1[0x191] = 0;
    puVar1[1] = 2000000000;
    puVar1[2] = 0;
    *puVar1 = 0;
    *(undefined1 *)((int)puVar1 + 0xd) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1[0x176] = 0;
    puVar2 = puVar1 + 0x16f;
    puVar1[0x177] = 0;
    *(undefined2 *)(puVar1 + 0x178) = 0;
    *puVar2 = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined2 *)(puVar1 + 0x17a) = 0;
    *(undefined1 *)((int)puVar1 + 0x5c1) = 0;
    func_0x0c020a1a(puVar1[0x182],extraout_r1,puVar2,uVar4,puVar1,extraout_r1,puVar2,unaff_r4,
                    unaff_r5,in_lr);
    func_0x0c020a1a(puVar1[0x181]);
    func_0x0c020a1a(puVar1[0x183]);
    func_0x0c02940c(puVar1 + 0x13,0,0x168);
    *(undefined2 *)((int)puVar1 + 0x5e6) = 0;
    func_0x0c02940c(puVar1 + 0xb2,0,4);
    func_0x0c02940c((int)puVar1 + 0x5ea,0,0x10);
    func_0x0c02940c((int)puVar1 + 0x5fa,0,4);
    *(undefined1 *)((int)puVar1 + 0x5fd) = 0xff;
    puVar1[0xb3] = 0xc47a0000;
    puVar1[0xb4] = 0xc47a0000;
    puVar1[0xb5] = 0xc47a0000;
    iVar3 = (int)cRam2cd5489a;
    *(undefined1 *)((int)puVar1 + 0x5fe) = 0;
    *(undefined2 *)((int)puVar1 + 0x5de) = 0;
    *(undefined2 *)((int)puVar1 + 0x5e2) = 0;
    *(undefined2 *)(puVar1 + 0x179) = 0;
    puVar1[5] = 0;
    func_0x0c0295c4(2,0x200a1abd,0x200a1aae,iVar3,0x200a1abd);
    return;
  }
  return;
}


