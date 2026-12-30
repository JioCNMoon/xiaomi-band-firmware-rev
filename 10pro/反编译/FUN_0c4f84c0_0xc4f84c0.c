// FUN_0c4f84c0 @ 0xc4f84c0  (thumb)

void FUN_0c4f84c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c4f81a4();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbbe444,0x2cb7aa24,0x2cd2b870,param_1);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c4f7768(iVar1,0x3a,0);
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0c4f7c0c(param_1,&uStack_38);
    if (puVar2 != (undefined4 *)0x0) {
      cVar6 = '\x01';
      do {
        uVar3 = FUN_0c4f7af4(puVar2,*puVar2,5);
        uStack_2c = uVar3;
        uVar4 = CURLOPT_TRANSFERTEXT(*puVar2,param_2);
        uStack_30 = uVar4;
        uVar5 = FUN_0c4f7ba0(&uStack_38,*puVar2);
        FUN_0c130d20(6,0x2cbbe468,0x2cb7aa24,0x2cd2b870,param_1,*puVar2,uVar3,uVar5,uVar4);
        if (uVar5 < uVar4) {
          FUN_0c4f7bd8(&uStack_38,*puVar2,uVar4);
        }
        puVar2 = (undefined4 *)FUN_0c4f7768(iVar1,0x3a,cVar6);
        cVar6 = cVar6 + '\x01';
      } while (puVar2 != (undefined4 *)0x0);
    }
    FUN_0c4f75d8(iVar1);
    FUN_0c4f7c9c(param_1,&uStack_38);
    uVar3 = uRam20117108;
    FUN_0c4f5c44(uRam20117108);
    FUN_0c4f5cac(uVar3);
    FUN_0c4f5c7c(uVar3);
  }
  return;
}


