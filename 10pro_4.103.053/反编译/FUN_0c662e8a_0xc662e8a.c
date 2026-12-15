// FUN_0c662e8a @ 0xc662e8a  (thumb)

void FUN_0c662e8a(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_70 [84];
  
  puVar2 = (undefined4 *)func_0x0c596910(0xe8);
  puRam20106e80 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x44) = puVar2;
    uVar3 = FUN_0c661228();
    puVar2[1] = uVar3;
    puVar2 = puRam20106e80;
    puVar4 = (undefined4 *)puRam20106e80[1];
    if (puVar4 == (undefined4 *)0x0) {
      func_0x0c596b38(puRam20106e80);
      puRam20106e80 = puVar4;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    else {
      *puRam20106e80 = param_2;
      if (param_3 == (undefined1 *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc595a0,0x2cc59350,0x2cdcbbc4);
      }
      else {
        puVar2[3] = *(undefined4 *)(param_3 + 4);
        *(undefined1 *)(puVar2 + 2) = *param_3;
        uVar3 = FUN_0c89472c(param_2);
        puVar4 = puRam20106e80;
        puVar2[4] = uVar3;
        FUN_0c895e70(puVar4[4],1);
        FUN_0c895e30(puRam20106e80[4],1);
        puVar2 = puRam20106e80;
        FUN_0c6627a0(auStack_70,puRam20106e80,0);
        func_0x0c595e30(puVar2 + 6,auStack_70,0x50);
        puVar2 = puRam20106e80;
        FUN_0c66259c(auStack_70,puRam20106e80,puRam20106e80[4]);
        func_0x0c595e30(puVar2 + 0x1a,auStack_70,0x50);
        FUN_0c894748(puRam20106e80[4],puRam20106e80 + 6);
        FUN_0c894748(puRam20106e80[4],puRam20106e80 + 0x1a);
        FUN_0c899f04(puRam20106e80[4],1);
        if (*(char *)(puRam20106e80 + 2) == '\x01') {
          FUN_0c894fec(puRam20106e80[4],1);
          uVar3 = FUN_0c895424(puRam20106e80[4]);
          FUN_0c885c28(uVar3,2);
          FUN_0c885e8c(uVar3,1);
          func_0x0c597290(uVar3,8,0xfffffffc,0);
        }
        else {
          FUN_0c894cf0(puRam20106e80[4]);
          uVar3 = FUN_0c895424(puRam20106e80[4]);
          FUN_0c885c28(uVar3,2);
          FUN_0c885e8c(uVar3,1);
          func_0x0c597290(uVar3,8,0xfffffffc,0);
        }
        piVar1 = puRam20106e80 + 1;
        puRam20106e80[5] = 0;
        (**(code **)(*piVar1 + 0x58))(*piVar1,0xc662c01,param_2);
        (**(code **)(puRam20106e80[1] + 0x48))(puRam20106e80[1],2);
        *(undefined1 *)(puRam20106e80 + 0x39) = 1;
      }
    }
  }
  return;
}


