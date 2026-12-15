// FUN_0c8a8830 @ 0xc8a8830  (thumb)

void FUN_0c8a8830(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc4b90,0x2cc8ce00,0x2cdfb800);
    return;
  }
  uVar5 = 5;
  uVar3 = param_3;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,param_3,5);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar3,uVar5);
    return;
  }
  cRam20116ec0 = 1;
  if ((param_3 & 0xffff) == 0xffff) {
    puVar1 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
    if (puVar1 != (uint *)0x0) {
      do {
        puVar2 = (uint *)func_0x0c597628(0x200eb280,puVar1);
        uVar3 = *puVar1;
        if ((uVar3 ^ param_3) < 0x10000) {
          uVar4 = puVar1[0x69];
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar3,uVar4);
          if ((int)puVar1[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar3,uVar4);
          }
          else {
            FUN_0c8fb608();
            puVar1[0x69] = 0xffffffff;
            *(byte *)(puVar1 + 0x6a) = (byte)puVar1[0x6a] & 0xfd;
          }
          FUN_0c8a6c44(puVar1);
          *(undefined2 *)(puVar1 + 0x68) = 5;
          if (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
          FUN_0c8a8044();
        }
        puVar1 = puVar2;
        if (puVar2 == (uint *)0x0) break;
      } while( true );
    }
    puVar1 = (uint *)func_0x0c597308(0x200eb268);
    while (puVar1 != (uint *)0x0) {
      while( true ) {
        puVar2 = (uint *)func_0x0c597628(0x200eb268,puVar1);
        uVar3 = *puVar1;
        if ((uVar3 ^ param_3) < 0x10000) break;
        puVar1 = puVar2;
        if (puVar2 == (uint *)0x0) goto LAB_0c8a8646;
      }
      uVar4 = puVar1[0x69];
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar3,uVar4);
      if ((int)puVar1[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar3,uVar4);
      }
      else {
        FUN_0c8fb608();
        puVar1[0x69] = 0xffffffff;
        *(byte *)(puVar1 + 0x6a) = (byte)puVar1[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar1);
      *(undefined2 *)(puVar1 + 0x68) = 5;
      FUN_0c8a7f20(puVar1);
      puVar1 = puVar2;
    }
    goto LAB_0c8a8646;
  }
  puVar1 = (uint *)func_0x0c597308(0x200eb280);
  while (puVar1 != (uint *)0x0) {
    if (param_3 == *puVar1) {
      uVar3 = puVar1[0x69];
      uVar4 = *puVar1;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar4,uVar3);
      if ((int)puVar1[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar4,uVar3);
      }
      else {
        FUN_0c8fb608();
        puVar1[0x69] = 0xffffffff;
        *(byte *)(puVar1 + 0x6a) = (byte)puVar1[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar1);
      *(undefined2 *)(puVar1 + 0x68) = 5;
      if ((int)((uint)*(byte *)((int)puVar1 + 0x3a) << 0x1e) < 0) {
        FUN_0c8a8044(puVar1);
      }
      else {
        FUN_0c8a8174(puVar1,1);
      }
      goto LAB_0c8a85d2;
    }
    puVar1 = (uint *)func_0x0c597628(0x200eb280);
  }
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar3,uVar5);
LAB_0c8a85d2:
  puVar1 = (uint *)func_0x0c597308(0x200eb268);
  do {
    if (puVar1 == (uint *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (param_3 == *puVar1) {
      uVar4 = puVar1[0x69];
      uVar3 = *puVar1;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar3,uVar4);
      if ((int)puVar1[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar3,uVar4);
      }
      else {
        FUN_0c8fb608();
        puVar1[0x69] = 0xffffffff;
        *(byte *)(puVar1 + 0x6a) = (byte)puVar1[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar1);
      *(undefined2 *)(puVar1 + 0x68) = 5;
      FUN_0c8a7f20(puVar1);
      goto LAB_0c8a8646;
    }
    puVar1 = (uint *)func_0x0c597628(0x200eb268);
  } while( true );
LAB_0c8a8766:
  FUN_0c8a8174(puVar1,1);
  puVar1 = puVar2;
  goto joined_r0x0c8a866a;
}


