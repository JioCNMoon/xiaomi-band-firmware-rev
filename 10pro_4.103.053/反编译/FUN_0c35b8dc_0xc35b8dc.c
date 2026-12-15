// FUN_0c35b8dc @ 0xc35b8dc  (thumb)

undefined4 FUN_0c35b8dc(undefined4 param_1,ushort *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  if ((param_2 == (ushort *)0x0) || ((param_2[1] != 0 && (param_2[1] <= *param_2)))) {
    puVar3 = puRam20101e28;
    puVar4 = (undefined4 *)*puRam20101e28;
    if (puRam20101e28 != (undefined4 *)0x20101e28) {
      do {
        iVar1 = FUN_0c347bf4(puVar3 + 2,param_1);
        if (iVar1 == 0) {
          if (param_2 == (ushort *)0x0) {
            *(undefined4 *)((int)puVar3 + 0x1a) = 0;
            *(undefined4 *)((int)puVar3 + 0x1e) = 0;
            *(undefined2 *)((int)puVar3 + 0x22) = 0;
            param_3 = 0;
          }
          else {
            if (*(short *)(puVar3 + 7) != 0) {
              iVar1 = FUN_0c367338(4);
              if (iVar1 != 0) {
                uVar2 = FUN_0c347c5c(param_1);
                FUN_0ca4ef40(4,0,0x2cbfd6ec,0x2cda0144,uVar2);
              }
              return 4;
            }
            uVar2 = *(undefined4 *)param_2;
            *(undefined4 *)((int)puVar3 + 0x1e) = *(undefined4 *)(param_2 + 2);
            *(undefined4 *)((int)puVar3 + 0x1a) = uVar2;
            *(ushort *)((int)puVar3 + 0x22) = param_2[4];
          }
          *(undefined2 *)(puVar3 + 9) = param_3;
          if (*(char *)((int)puVar3 + 0xe) == '\0') {
            *(undefined1 *)((int)puVar3 + 0x26) = 0;
          }
          else {
            *(undefined1 *)((int)puVar3 + 0x26) = 1;
            FUN_0c359f1c(param_1);
          }
          return 0;
        }
        bVar5 = puVar4 != (undefined4 *)0x20101e28;
        puVar3 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
      } while (bVar5);
    }
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      uVar2 = FUN_0c347c5c(param_1);
      FUN_0ca4ef40(3,0,0x2cbfd6c0,0x2cda0144,uVar2);
    }
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfd680,0x2cda0144,param_2[1],*param_2);
    }
    uVar2 = 7;
  }
  return uVar2;
}


