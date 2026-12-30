// FUN_0c740708 @ 0xc740708  (thumb)

void FUN_0c740708(int *param_1,undefined2 param_2,char *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  
  cVar7 = (char)param_1[10] + '\x01';
  iVar5 = *param_1;
  iVar6 = iVar5;
  if (cVar7 == '\0') {
    cVar7 = '\x01';
  }
  for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + -8)) {
    while (*(char *)(iVar6 + 6) == cVar7) {
      cVar7 = cVar7 + '\x01';
      iVar6 = iVar5;
      if (cVar7 == '\0') {
        cVar7 = '\x01';
      }
    }
  }
  *(char *)(param_1 + 10) = cVar7;
  *param_3 = cVar7;
  cVar1 = param_3[-1];
  puVar2 = (undefined4 *)FUN_0c72ac14(0xc);
  FUN_0c72ac34(param_1,puVar2);
  *(char *)((int)puVar2 + 6) = cVar7;
  *(char *)((int)puVar2 + 7) = cVar1 + '\x01';
  *(undefined2 *)(puVar2 + 1) = param_2;
  puVar3 = (undefined2 *)ctrl_data_init(4);
  *puVar3 = *(undefined2 *)((int)param_1 + 0x26);
  *(undefined1 *)(puVar3 + 1) = *(undefined1 *)((int)puVar2 + 6);
  uVar4 = FUN_0c72b270(uRam2013bdbc,3000,1,&UNK_0c80157d,puVar3,0x2cc80c54,1);
  *puVar2 = uVar4;
  return;
}


