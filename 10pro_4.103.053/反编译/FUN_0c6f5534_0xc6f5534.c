// FUN_0c6f5534 @ 0xc6f5534  (thumb)

void FUN_0c6f5534(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if (iRam20109af8 == 0) {
    return;
  }
  iVar1 = func_0x0c596428(param_2);
  if (iVar1 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc77690,0x2cc0608c,0x2cdd4f30);
  if (cRam20109b02 == '\0') {
    uVar2 = 0x140000;
  }
  else {
    uVar2 = 0x140002;
  }
  uVar7 = 1;
  uVar5 = uVar2;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,uVar2,1);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar5,uVar7);
    return;
  }
  cRam20116ec0 = 1;
  if ((uVar2 & 0xffff) == 0xffff) {
    puVar3 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
    if (puVar3 != (uint *)0x0) {
      do {
        puVar4 = (uint *)func_0x0c597628(0x200eb280,puVar3);
        uVar5 = *puVar3;
        if ((uVar5 ^ uVar2) < 0x10000) {
          uVar6 = puVar3[0x69];
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar5,uVar6);
          if ((int)puVar3[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar5,uVar6);
          }
          else {
            FUN_0c8fb608();
            puVar3[0x69] = 0xffffffff;
            *(byte *)(puVar3 + 0x6a) = (byte)puVar3[0x6a] & 0xfd;
          }
          FUN_0c8a6c44(puVar3);
          *(undefined2 *)(puVar3 + 0x68) = 1;
          if (-1 < (int)((uint)*(byte *)((int)puVar3 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
          FUN_0c8a8044();
        }
        puVar3 = puVar4;
        if (puVar4 == (uint *)0x0) break;
      } while( true );
    }
    puVar3 = (uint *)func_0x0c597308(0x200eb268);
    while (puVar3 != (uint *)0x0) {
      while( true ) {
        puVar4 = (uint *)func_0x0c597628(0x200eb268,puVar3);
        uVar5 = *puVar3;
        if ((uVar5 ^ uVar2) < 0x10000) break;
        puVar3 = puVar4;
        if (puVar4 == (uint *)0x0) goto LAB_0c8a8646;
      }
      uVar6 = puVar3[0x69];
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar5,uVar6);
      if ((int)puVar3[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar5,uVar6);
      }
      else {
        FUN_0c8fb608();
        puVar3[0x69] = 0xffffffff;
        *(byte *)(puVar3 + 0x6a) = (byte)puVar3[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar3);
      *(undefined2 *)(puVar3 + 0x68) = 1;
      FUN_0c8a7f20(puVar3);
      puVar3 = puVar4;
    }
    goto LAB_0c8a8646;
  }
  puVar3 = (uint *)func_0x0c597308(0x200eb280);
  while (puVar3 != (uint *)0x0) {
    if (uVar2 == *puVar3) {
      uVar5 = puVar3[0x69];
      uVar6 = *puVar3;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar6,uVar5);
      if ((int)puVar3[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar6,uVar5);
      }
      else {
        FUN_0c8fb608();
        puVar3[0x69] = 0xffffffff;
        *(byte *)(puVar3 + 0x6a) = (byte)puVar3[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar3);
      *(undefined2 *)(puVar3 + 0x68) = 1;
      if ((int)((uint)*(byte *)((int)puVar3 + 0x3a) << 0x1e) < 0) {
        FUN_0c8a8044(puVar3);
      }
      else {
        FUN_0c8a8174(puVar3,1);
      }
      goto LAB_0c8a85d2;
    }
    puVar3 = (uint *)func_0x0c597628(0x200eb280);
  }
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar5,uVar7);
LAB_0c8a85d2:
  puVar3 = (uint *)func_0x0c597308(0x200eb268);
  do {
    if (puVar3 == (uint *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (uVar2 == *puVar3) {
      uVar5 = puVar3[0x69];
      uVar2 = *puVar3;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar2,uVar5);
      if ((int)puVar3[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar2,uVar5);
      }
      else {
        FUN_0c8fb608();
        puVar3[0x69] = 0xffffffff;
        *(byte *)(puVar3 + 0x6a) = (byte)puVar3[0x6a] & 0xfd;
      }
      FUN_0c8a6c44(puVar3);
      *(undefined2 *)(puVar3 + 0x68) = 1;
      FUN_0c8a7f20(puVar3);
      goto LAB_0c8a8646;
    }
    puVar3 = (uint *)func_0x0c597628(0x200eb268);
  } while( true );
LAB_0c8a8766:
  FUN_0c8a8174(puVar3,1);
  puVar3 = puVar4;
  goto joined_r0x0c8a866a;
}


