// FUN_0c73bdb4 @ 0xc73bdb4  (thumb)

void FUN_0c73bdb4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (((param_1 == 0) || (iVar1 = FUN_0c7358a4(0), iVar1 == 0)) ||
     (iVar2 = FUN_0c73afac(iVar1,*param_3,0,1), iVar2 == 0)) goto LAB_0c73bdfc;
  cVar5 = *(char *)(iVar2 + 0x2b);
  if (cVar5 == '\0') goto LAB_0c73bdfc;
  if ((*(char *)(param_3 + 1) == '\0') || (*(char *)(iVar2 + 0x2d) == '\x02')) {
    *(char *)(iVar2 + 0x2d) = *(char *)(param_3 + 1);
  }
  iVar6 = param_3[2];
  if (iVar6 == -0x7ee8fbf6) {
    puVar7 = (undefined4 *)*param_3;
    puVar3 = (undefined4 *)ctrl_data_init(7);
    *puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 3) = 0;
    *(undefined1 *)((int)puVar3 + 6) = 0xd;
    FUN_0c73b790(iVar2,0x16);
    *puVar3 = *puVar7;
    *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(puVar7 + 1);
    uVar4 = FUN_0c72db64(puVar3,0,0x8117040a);
    FUN_0c72dba8(iVar1,uVar4);
    goto LAB_0c73bdfc;
  }
  if (cVar5 != '\x01') {
    *(char *)(iVar2 + 0x2b) = cVar5 + -1;
    goto LAB_0c73bdfc;
  }
  puVar7 = (undefined4 *)*param_3;
  puVar3 = (undefined4 *)ctrl_data_init(7);
  *puVar3 = 0;
  *(undefined4 *)((int)puVar3 + 3) = 0;
  cVar5 = *(char *)(iVar2 + 0x2d);
  if (cVar5 == '\x02') {
    if ((-1 < *(int *)(iVar1 + 0x8c) << 10) || (-1 < (int)((uint)*(byte *)(iVar1 + 0xf1) << 0x1a)))
    {
      cVar5 = '\x01';
      goto LAB_0c73be2c;
    }
  }
  else {
LAB_0c73be2c:
    *(char *)((int)puVar3 + 6) = cVar5;
  }
  *(undefined1 *)(iVar2 + 0x2d) = 2;
  *puVar3 = *puVar7;
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(puVar7 + 1);
  uVar4 = FUN_0c72db64(puVar3,iVar2,iVar6);
  FUN_0c72dba8(iVar1,uVar4);
  *(undefined1 *)(iVar2 + 0x2b) = 0;
LAB_0c73bdfc:
  status_init(*param_3);
  status_init(param_3);
  return;
}


