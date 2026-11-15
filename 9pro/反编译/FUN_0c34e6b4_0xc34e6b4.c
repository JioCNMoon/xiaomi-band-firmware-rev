//  @ 0xc34e6b4  (thumb)

void FUN_0c34e6b4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_30 [20];
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(param_2);
    func_0x0c06b0e8(7,0x2c706ae6,0x2c70956c,param_2 + 8,uVar2,*(undefined4 *)(param_2 + 0x4c),
                    *(undefined4 *)(param_2 + 0x48));
  }
  puVar4 = (undefined1 *)(param_2 + 0x50);
  func_0x0c4349c0(auStack_30,0,0x10);
  puVar3 = puVar4;
  do {
    if (((undefined1 *)(param_2 + 0xf0) == puVar3) ||
       (iVar1 = func_0x0c06674e(auStack_30,puVar3,0x10), iVar1 == 0)) {
      if ((puVar4 != puVar3) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c706bb0);
      }
      return;
    }
    iVar1 = FUN_0c3413d0(7);
    if (puVar4 == puVar3) {
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c706b37);
        goto LAB_0c34e742;
      }
    }
    else {
LAB_0c34e742:
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c706b55,puVar3[0xf],puVar3[0xe],puVar3[0xd],puVar3[0xc],puVar3[0xb],
                        puVar3[10],puVar3[9],puVar3[8],puVar3[7],puVar3[6],puVar3[5],puVar3[4],
                        puVar3[3],puVar3[2],puVar3[1],*puVar3);
      }
    }
    puVar3 = puVar3 + 0x10;
  } while( true );
}


