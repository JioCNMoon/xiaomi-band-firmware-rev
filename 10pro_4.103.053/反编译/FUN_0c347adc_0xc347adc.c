// FUN_0c347adc @ 0xc347adc  (thumb)

undefined4 FUN_0c347adc(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  cVar1 = *param_2;
  if ((cVar1 == '\x04') || (cVar1 == '\x10')) {
    puVar3 = (undefined2 *)FUN_0ca57fd4(0x12);
    uVar8 = *(undefined4 *)(param_2 + 4);
    uVar7 = *(undefined4 *)(param_2 + 8);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    uVar5 = *(undefined4 *)(param_2 + 0x10);
    puVar6 = puVar3 + 1;
    *puVar3 = 0x711;
    *(undefined4 *)(puVar3 + 1) = uVar8;
    *(undefined4 *)(puVar3 + 3) = uVar7;
    *(undefined4 *)(puVar3 + 5) = uVar4;
    *(undefined4 *)(puVar3 + 7) = uVar5;
  }
  else {
    if (cVar1 != '\x02') {
      return 0;
    }
    puVar3 = (undefined2 *)FUN_0ca57fd4(4);
    uVar5 = 0x303;
    uVar2 = *(ushort *)(param_2 + 4);
    puVar6 = (undefined2 *)(uint)uVar2;
    *puVar3 = 0x303;
    puVar3[1] = uVar2;
  }
  FUN_0c347f98(*param_1,puVar3,uVar5,puVar6,param_4);
  return 1;
}


