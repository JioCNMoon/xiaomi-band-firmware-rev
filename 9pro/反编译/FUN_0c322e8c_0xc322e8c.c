//  @ 0xc322e8c  (thumb)

void FUN_0c322e8c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 auStack_14 [4];
  
  puVar5 = *(uint **)(*piRam200d4eac + 0x20);
  for (puVar3 = puVar5; puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[-2]) {
    uVar4 = *puVar3;
    if ((uVar4 & 0xff00) == 0x500) {
      if ((uVar4 & 0xf000000) == 0x5000000) goto LAB_0c322f1a;
      if ((*(uint *)puVar3[4] & 1) == 0) {
        func_0x0c30ebf8(puVar3[7]);
        func_0x0c070790();
        auStack_14[0] = 0;
        FUN_0c322c28(0,auStack_14,1,0);
        FUN_0c31f738();
        FUN_0c320e48(0x103);
      }
      else {
        uVar1 = func_0x0c3103bc(0,puVar3,uVar4 & 0xff);
        func_0x0c30ef08(uRam200d4e84,&UNK_0c393c69,&UNK_0c393c69,uVar1,1);
      }
      break;
    }
  }
LAB_0c322eda:
  if (param_3 != 0) {
    func_0x0c070790(param_3 + -8);
  }
  return;
LAB_0c322f1a:
  if (puVar5 == (uint *)0x0) goto LAB_0c322eda;
  if ((*puVar5 & 0xff00) == 0xb000) {
    uVar4 = *puVar5 & 0xf000000;
    if (uVar4 == 0x1000000) {
      func_0x0c46a2d0(0,puVar5[4]);
    }
    else if (uVar4 == 0x2000000) {
      if (*(int *)(puVar5[4] + 0xc) != 0) {
        *(undefined2 *)(*(int *)(puVar5[4] + 0xc) + 2) = 0;
      }
      puVar2 = (undefined4 *)func_0x0c071170(8);
      *puVar2 = &UNK_0c3a3139;
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(puVar5[4] + 8);
      *(undefined2 *)((int)puVar2 + 6) = 0x100;
      func_0x0c32a5d8();
    }
    *puVar5 = *puVar5 & 0xf0ffffff | 0x3000000;
    goto LAB_0c322eda;
  }
  puVar5 = (uint *)puVar5[-2];
  goto LAB_0c322f1a;
}


