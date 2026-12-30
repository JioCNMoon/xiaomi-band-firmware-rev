// FUN_0c237010 @ 0xc237010  (thumb)

undefined4 FUN_0c237010(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar5 = (undefined1 *)param_1[2];
  if (param_3 != (undefined4 *)(puVar5 + 0x20)) {
    if (*(int *)(puVar5 + 0x24) != 0) {
      FUN_0c2398e4();
      FUN_0c2396b8(puVar5 + 0x24,param_2);
      *(undefined4 *)(puVar5 + 0x24) = 0;
    }
    puVar5[0x28] = 0;
    *(undefined4 *)(puVar5 + 0x40) = 0xffffffff;
  }
  if (param_3 != (undefined4 *)(puVar5 + 0x48)) {
    if (*(int *)(puVar5 + 0x4c) != 0) {
      FUN_0c2398e4(*(int *)(puVar5 + 0x4c),param_2);
      FUN_0c2396b8(puVar5 + 0x4c,param_2);
      *(undefined4 *)(puVar5 + 0x4c) = 0;
    }
    puVar5[0x50] = 0;
    *(undefined4 *)(puVar5 + 0x68) = 0xffffffff;
  }
  if (param_2 == 0) {
    param_1[1] = param_3[1];
    param_3[1] = 0;
  }
  else {
    uVar3 = *(byte *)(param_2 + 0x65e) & 8;
    if ((*(byte *)(param_2 + 0x65e) & 8) != 0) {
      if (0 < *(int *)(*param_1 + 8)) {
        uVar6 = *param_3;
        wxpay_bind_success(&uStack_38);
        uVar2 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,param_3[4],param_3[5],
                             param_3[6],param_3[7]);
        iVar4 = param_3[8];
        if (iVar4 < 0) {
          (**(code **)(*(int *)param_3[1] + 0x38))((int *)param_3[1],param_2,2,param_3 + 8,0);
          iVar4 = param_3[8];
        }
        FUN_0c23f8c4(param_2,param_1,0x2cb40a90,uVar6,uVar2,iVar4);
      }
      uVar3 = 0;
    }
    param_1[1] = param_3[1];
    param_3[1] = uVar3;
    cVar1 = *(char *)(param_1[3] + 0x30d);
    if (cVar1 == '\x03') {
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_2,0x2cb40acc);
      }
    }
    else if (cVar1 == '\x1e') {
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_2,0x2cb40abc);
      }
    }
    else if (cVar1 == '\x02') {
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_2,0x2cb40adc);
      }
    }
    else if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_2,0x2cb40aec);
    }
  }
  *puVar5 = 2;
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
  FUN_0c239b68(param_1[1],param_2,1,0x100,0,0);
  return 0;
}


