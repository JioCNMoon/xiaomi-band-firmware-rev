//  @ 0xc318238  (thumb)

void FUN_0c318238(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  func_0x0c338af4(uRam200d4ea0);
  iVar2 = *piRam200d4ea8;
  func_0x0c338b00(uRam200d4ea0);
  do {
    while( true ) {
      if (iVar2 == 0) {
        func_0x0c338af4(uRam200d4ea0);
        for (iVar2 = piRam200d4ea8[2]; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
          FUN_0c30e936(iVar2 + 0xc);
        }
        FUN_0c30e936(piRam200d4ea8 + 2);
        func_0x0c338b00(uRam200d4ea0);
        func_0x0c070790(piRam200d4ea8);
        piRam200d4ea8 = (int *)iVar2;
        FUN_0c30ed30(param_1);
        iRam200d4ea4 = iVar2;
        return;
      }
      func_0x0c338af4(uRam200d4ea0);
      puVar3 = *(undefined4 **)(iVar2 + 4);
      if (puVar3 != (undefined4 *)0x0) break;
      uStack_30 = 0xe10000;
      puStack_2c = puVar3;
      func_0x0c46a6f2(piRam200d4ea8,iVar2);
      iVar4 = *piRam200d4ea8;
      func_0x0c338b00(uRam200d4ea0);
      (**(code **)(iVar2 + 0xc))
                (&uStack_30,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10),
                 *(undefined4 *)(iVar2 + 0x14));
      func_0x0c070790(iVar2 + -8);
      iVar2 = iVar4;
    }
    func_0x0c338af4(uRam200d4eb8);
    for (puVar1 = puRam200d4eb0; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[-2]) {
      if (puVar3 == puVar1) {
        if (*(char *)((int)puVar3 + 0xf) < '\x01') {
          *(undefined1 *)((int)puVar3 + 0xf) = 0xff;
        }
        else {
          func_0x0c338b00(*puVar3);
        }
        break;
      }
    }
    func_0x0c338b00(uRam200d4eb8);
    iVar2 = *(int *)(iVar2 + -8);
    func_0x0c338b00(uRam200d4ea0);
  } while( true );
}


