// FUN_0c74e150 @ 0xc74e150  (thumb)

void FUN_0c74e150(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  
  puVar7 = *(uint **)(param_3 + 0x10);
  for (puVar5 = *(uint **)(*piRam2013c118 + 0x20); puVar5 != (uint *)0x0;
      puVar5 = (uint *)puVar5[-2]) {
    if ((*puVar5 & 0xff00) == 0x500) {
      FUN_0c72a0f0(0x2cc8127c);
      if (*(code **)(param_3 + 0x18) != (code *)0x0) {
        (**(code **)(param_3 + 0x18))(*(undefined4 *)(param_3 + 4),0xc,0);
      }
      status_init(puVar7);
      status_init(param_3 + -8);
      return;
    }
  }
  FUN_0c72ac34(*piRam2013c118 + 0x20,param_3);
  uVar6 = *puVar7;
  if ((int)(uVar6 << 0x1e) < 0) {
    *puVar7 = uVar6 & 0xffffefff;
    puVar5 = *(uint **)(param_3 + 0x10);
    FUN_0c739804(1,1,2,0);
    if ((*puVar5 & 1) == 0) {
      piVar2 = (int *)ctrl_data_init(4);
      *piVar2 = param_3;
      uVar3 = FUN_0c72b270(piRam2013c118,(uint)*(byte *)((int)puVar5 + 0xe) * 0x500,0,&UNK_0c80e8f5,
                           piVar2,0x2cc81248,1);
      *(undefined4 *)(param_3 + 0x1c) = uVar3;
    }
    uVar1 = *puVar7;
LAB_0c74e1d2:
    if ((uVar1 & 1) == 0) goto LAB_0c74e1d8;
  }
  else {
    if (-1 < (int)(uVar6 << 0x1f)) {
      uVar1 = uVar6 | 1;
      iVar4 = uVar6 << 0x13;
      *puVar7 = uVar1;
      uVar6 = uVar1;
      if (iVar4 < 0) goto LAB_0c74e1f4;
      goto LAB_0c74e1d2;
    }
    if ((int)(uVar6 << 0x13) < 0) {
LAB_0c74e1f4:
      uVar1 = uVar6 & 0xffffdfff;
      *puVar7 = uVar1;
      goto LAB_0c74e1d2;
    }
  }
  FUN_0c74d498(param_3);
  uVar1 = *puVar7;
LAB_0c74e1d8:
  if ((uVar1 & 3) != 0) {
    return;
  }
  FUN_0c74e048();
  return;
}


