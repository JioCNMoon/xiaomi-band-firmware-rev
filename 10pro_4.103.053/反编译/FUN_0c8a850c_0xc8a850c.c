// FUN_0c8a850c @ 0xc8a850c  (thumb)

void FUN_0c8a850c(uint param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar4 = param_1;
  uVar6 = param_2;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,param_1,param_2);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar6);
    return;
  }
  cRam20116ec0 = 1;
  uVar1 = (undefined2)param_2;
  if ((param_1 & 0xffff) == 0xffff) {
    puVar2 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
    if (puVar2 != (uint *)0x0) {
      do {
        puVar3 = (uint *)func_0x0c597628(0x200eb280,puVar2);
        uVar4 = *puVar2;
        if ((uVar4 ^ param_1) < 0x10000) {
          uVar5 = puVar2[0x69];
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar4,uVar5);
          if ((int)puVar2[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar4,uVar5);
          }
          else {
            FUN_0c8fb608();
            puVar2[0x69] = 0xffffffff;
            *(byte *)(puVar2 + 0x6a) = (byte)puVar2[0x6a] & 0xfd;
          }
          FUN_0c8a6c44(puVar2);
          *(undefined2 *)(puVar2 + 0x68) = uVar1;
          if (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
          FUN_0c8a8044();
        }
        puVar2 = puVar3;
        if (puVar3 == (uint *)0x0) break;
      } while( true );
    }
    puVar2 = (uint *)func_0x0c597308(0x200eb268);
    while (puVar2 != (uint *)0x0) {
      while( true ) {
        puVar3 = (uint *)func_0x0c597628(0x200eb268,puVar2);
        uVar4 = *puVar2;
        if ((uVar4 ^ param_1) < 0x10000) break;
        puVar2 = puVar3;
        if (puVar3 == (uint *)0x0) goto LAB_0c8a8646;
      }
      uVar5 = puVar2[0x69];
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar4,uVar5);
      if ((int)puVar2[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar4,uVar5);
      }
      else {
        FUN_0c8fb608();
        puVar2[0x69] = 0xffffffff;
        *(byte *)(puVar2 + 0x6a) = (byte)puVar2[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar2);
      *(undefined2 *)(puVar2 + 0x68) = uVar1;
      FUN_0c8a7f20(puVar2);
      puVar2 = puVar3;
    }
    goto LAB_0c8a8646;
  }
  puVar2 = (uint *)func_0x0c597308(0x200eb280);
  while (puVar2 != (uint *)0x0) {
    if (param_1 == *puVar2) {
      uVar4 = puVar2[0x69];
      uVar5 = *puVar2;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar5,uVar4);
      if ((int)puVar2[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar5,uVar4);
      }
      else {
        FUN_0c8fb608();
        puVar2[0x69] = 0xffffffff;
        *(byte *)(puVar2 + 0x6a) = (byte)puVar2[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar2);
      *(undefined2 *)(puVar2 + 0x68) = uVar1;
      if ((int)((uint)*(byte *)((int)puVar2 + 0x3a) << 0x1e) < 0) {
        FUN_0c8a8044(puVar2);
      }
      else {
        FUN_0c8a8174(puVar2,1);
      }
      goto LAB_0c8a85d2;
    }
    puVar2 = (uint *)func_0x0c597628(0x200eb280);
  }
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar6);
LAB_0c8a85d2:
  puVar2 = (uint *)func_0x0c597308(0x200eb268);
  do {
    if (puVar2 == (uint *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (param_1 == *puVar2) {
      uVar5 = puVar2[0x69];
      uVar4 = *puVar2;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar4,uVar5);
      if ((int)puVar2[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar4,uVar5);
      }
      else {
        FUN_0c8fb608();
        puVar2[0x69] = 0xffffffff;
        *(byte *)(puVar2 + 0x6a) = (byte)puVar2[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar2);
      *(undefined2 *)(puVar2 + 0x68) = uVar1;
      FUN_0c8a7f20(puVar2);
      goto LAB_0c8a8646;
    }
    puVar2 = (uint *)func_0x0c597628(0x200eb268);
  } while( true );
LAB_0c8a8766:
  FUN_0c8a8174(puVar2,1);
  puVar2 = puVar3;
  goto joined_r0x0c8a866a;
}


