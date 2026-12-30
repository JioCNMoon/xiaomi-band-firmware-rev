// FUN_0c7480b4 @ 0xc7480b4  (thumb)

void FUN_0c7480b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_4 == (int *)0x0) {
    param_4 = (int *)ctrl_data_init(0x28);
    func_0x0c4c8980(param_4,0,0x28);
  }
  else if (*param_4 != 0) {
    iVar3 = param_4[3];
    goto joined_r0x0c748180;
  }
  puVar2 = (undefined4 *)FUN_0c72ac14(0x10);
  FUN_0c72ac34(param_4,puVar2);
  puVar2[2] = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined1 *)((int)puVar2 + 6) = 0x10;
  *(undefined1 *)((int)puVar2 + 0xf) = 0xfb;
  *(undefined1 *)(puVar2 + 2) = 0x80;
  *(undefined4 *)((int)puVar2 + 0xb) = 0x349b5f80;
  *(undefined1 *)((int)puVar2 + 2) = 1;
  iVar3 = param_4[3];
joined_r0x0c748180:
  if (iVar3 == 0) {
    puVar2 = (undefined4 *)FUN_0c72ac14(4);
    FUN_0c72ac34(param_4 + 3,puVar2);
    *puVar2 = 0xffff0000;
  }
  if ((short)param_4[2] == 0) {
    *(undefined2 *)(param_4 + 2) = 0xffff;
  }
  puVar2 = (undefined4 *)ctrl_data_init(0x14);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  *puVar2 = *param_1;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  uVar1 = uRam2013c038;
  puVar2[4] = param_4;
  *(undefined1 *)((int)puVar2 + 6) = 6;
  FUN_0c72b9cc(uVar1,&UNK_0c806681,&UNK_0c806681,puVar2,1);
  return;
}


