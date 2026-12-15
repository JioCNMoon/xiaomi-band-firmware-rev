// FUN_0c795948 @ 0xc795948  (thumb)

void FUN_0c795948(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x1cc) != '\0') {
      FUN_0c796820(0x21,0,0,0,0);
      uVar1 = 0xf0028;
      goto FUN_0c8a850c;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x1d4) << 0x1f) < 0) {
      if (*(int *)(param_2 + 0x1d0) == 0) {
        return;
      }
      (*(code *)0x1c02f83d)();
      return;
    }
  }
  uVar1 = 0xfffff;
FUN_0c8a850c:
  uVar6 = 1;
  uVar4 = uVar1;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,uVar1,1);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar4,uVar6);
    return;
  }
  cRam20116ec0 = 1;
  if ((uVar1 & 0xffff) == 0xffff) {
    puVar2 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
    if (puVar2 != (uint *)0x0) {
      do {
        puVar3 = (uint *)func_0x0c597628(0x200eb280,puVar2);
        uVar4 = *puVar2;
        if ((uVar4 ^ uVar1) < 0x10000) {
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
          *(undefined2 *)(puVar2 + 0x68) = 1;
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
        if ((uVar4 ^ uVar1) < 0x10000) break;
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
      *(undefined2 *)(puVar2 + 0x68) = 1;
      FUN_0c8a7f20(puVar2);
      puVar2 = puVar3;
    }
    goto LAB_0c8a8646;
  }
  puVar2 = (uint *)func_0x0c597308(0x200eb280);
  while (puVar2 != (uint *)0x0) {
    if (uVar1 == *puVar2) {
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
      *(undefined2 *)(puVar2 + 0x68) = 1;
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
    if (uVar1 == *puVar2) {
      uVar4 = puVar2[0x69];
      uVar1 = *puVar2;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar1,uVar4);
      if ((int)puVar2[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar1,uVar4);
      }
      else {
        FUN_0c8fb608();
        puVar2[0x69] = 0xffffffff;
        *(byte *)(puVar2 + 0x6a) = (byte)puVar2[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar2);
      *(undefined2 *)(puVar2 + 0x68) = 1;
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


