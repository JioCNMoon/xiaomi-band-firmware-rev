// FUN_0c764a38 @ 0xc764a38  (thumb)

void FUN_0c764a38(undefined4 param_1,undefined4 param_2,code *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  char cVar7;
  undefined1 uVar8;
  code *pcStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  cVar7 = '\0';
  puVar6 = (undefined2 *)0x0;
  while (puVar6 = (undefined2 *)FUN_0c7649bc(puVar6,param_1,param_2,param_2),
        puVar6 != (undefined2 *)0x0) {
    while ((puVar6[1] & 0x1000) != 0) {
      puVar6 = (undefined2 *)FUN_0c7649bc(puVar6,param_1,param_2,param_2);
      cVar7 = '\x02';
      if (puVar6 == (undefined2 *)0x0) goto LAB_0c764a76;
    }
    cVar7 = '\x01';
    puVar6[1] = puVar6[1] | 0x1000;
    uStack_2c = (undefined2)param_1;
    uStack_2a = 1;
    uVar1 = *puVar6;
    uVar2 = puVar6[2];
    pcStack_30 = param_3;
    iVar5 = FUN_0c76011c(&pcStack_30,0x30);
    *(undefined2 *)(iVar5 + 0xc) = uVar1;
    uVar3 = uRam2013c3bc;
    *(undefined2 *)(iVar5 + 0xe) = uVar2;
    *(undefined1 *)(iVar5 + 0x10) = 0;
    FUN_0c72b9cc(uVar3,&UNK_0c8203d9,&UNK_0c8203d9,iVar5,1);
  }
LAB_0c764a76:
  if ((cVar7 != '\x01') && (param_3 != (code *)0x0)) {
    puVar4 = (undefined4 *)ctrl_data_init(4);
    if (cVar7 == '\0') {
      uVar8 = 10;
    }
    else {
      uVar8 = 200;
    }
    *puVar4 = puVar6;
    *(undefined1 *)((int)puVar4 + 2) = uVar8;
    (*param_3)(param_1,puVar6,0x20130);
  }
  return;
}


