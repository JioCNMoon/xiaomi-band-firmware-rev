// FUN_0c44393c @ 0xc44393c  (thumb)

void FUN_0c44393c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)FUN_0c442d50();
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      puVar6 = puVar1 + 0x90;
      do {
        if (*(char *)((int)puVar1 + 0x15) == '\0') {
          uVar2 = func_0x0c4c81e0(param_1,0);
          chartDataSetsParse();
          func_0x0c4c83f8(uVar2,0,0);
          func_0x0c4c8900(uVar2,0,0);
          func_0x0c4c8420(uVar2,0x9c);
          func_0x0c4c80e8(uVar2,0x200007d1);
          func_0x0c4c83f0(uVar2,&UNK_0c50416d,0,puVar1);
          func_0x0c4c8960(uVar2,2);
          func_0x0c4c91b0(uVar2,0x10);
          uVar3 = FUN_0c4438c4(uVar2);
          uVar5 = puVar1[9];
          uVar4 = func_0x0c4c86e0(uVar3,0);
          func_0x0c4c7fa0(uVar4,uVar5);
          func_0x0c4c9188(uVar4,9,0,0);
          func_0x0c4c8960(uVar3,2);
          func_0x0c4c8960(uVar3,0x4000);
          func_0x0c4c93c0(uVar3,0,0);
          func_0x0c4c80a0(uVar3,0,0);
          uVar4 = func_0x0c4c8d58(uVar2,0);
          func_0x0c4c7fa0(uVar4,0x2cb96b7c);
          func_0x0c4c89c0(uVar4,0,0);
          func_0x0c4c7c60(uVar4,0,0);
          func_0x0c4c80a0(uVar4,0,0);
          func_0x0c4c93c0(uVar4,0,0);
          func_0x0c4c8ef0(uVar4,uVar3,3,6,0xfffffffa);
          func_0x0c4c8960(uVar4,2);
          func_0x0c4c8960(uVar4,0x4000);
          func_0x0c4c8960(uVar4,1);
          uVar4 = func_0x0c4c8f30(uVar2);
          FUN_0c3ff898(uVar4,0x2010cee0,0xff,0);
          func_0x0c4c8628(uVar4,0x102,0x200007d1);
          func_0x0c4c8830(uVar4,2,0);
          func_0x0c4c93c0(uVar4,4,0);
          func_0x0c4c80a0(uVar4,0,0);
          func_0x0c4c9490(uVar4,puVar1[0xc]);
          func_0x0c4c9188(uVar4,9,0,0);
          func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
          func_0x0c4c8960(uVar4,1);
          *puVar1 = uVar2;
        }
        puVar1 = puVar1 + 0x10;
      } while (puVar1 != puVar6);
    }
    else {
      puVar6 = puVar1 + 0x90;
      do {
        if (*(char *)((int)puVar1 + 0x15) != '\0') {
          uVar2 = func_0x0c4c81e0(param_1,0);
          chartDataSetsParse();
          func_0x0c4c83f8(uVar2,0);
          func_0x0c4c8900(uVar2,0);
          func_0x0c4c8420(uVar2,0x9c);
          func_0x0c4c80e8(uVar2,0x200007d1);
          func_0x0c4c83f0(uVar2,&UNK_0c50416d,0,puVar1);
          func_0x0c4c8960(uVar2,2);
          func_0x0c4c91b0(uVar2,0x10);
          uVar3 = FUN_0c4438c4(uVar2);
          uVar5 = puVar1[9];
          uVar4 = func_0x0c4c86e0(uVar3,0);
          func_0x0c4c7fa0(uVar4,uVar5);
          func_0x0c4c9188(uVar4,9,0);
          func_0x0c4c8960(uVar3,2);
          func_0x0c4c8960(uVar3,0x4000);
          func_0x0c4c93c0(uVar3,0);
          func_0x0c4c80a0(uVar3,0);
          uVar4 = func_0x0c4c8d58(uVar2,0);
          func_0x0c4c7fa0(uVar4,0x2cb96b7c);
          func_0x0c4c89c0(uVar4,0);
          func_0x0c4c7c60(uVar4,0);
          func_0x0c4c80a0(uVar4,0);
          func_0x0c4c93c0(uVar4,0);
          func_0x0c4c8ef0(uVar4,uVar3,3,6,0xfffffffa);
          func_0x0c4c8960(uVar4,2);
          func_0x0c4c8960(uVar4,0x4000);
          func_0x0c4c8960(uVar4,1);
          uVar4 = func_0x0c4c8f30(uVar2);
          FUN_0c3ff898(uVar4,0x2010cee0,0xff,0);
          func_0x0c4c8628(uVar4,0x102,0x200007d1);
          func_0x0c4c8830(uVar4,2,0);
          func_0x0c4c93c0(uVar4,4,0);
          func_0x0c4c80a0(uVar4,0);
          func_0x0c4c9490(uVar4,puVar1[0xc]);
          func_0x0c4c9188(uVar4,9,0);
          func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
          func_0x0c4c8960(uVar4,1);
          *puVar1 = uVar2;
        }
        puVar1 = puVar1 + 0x10;
      } while (puVar1 != puVar6);
    }
  }
  return;
}


