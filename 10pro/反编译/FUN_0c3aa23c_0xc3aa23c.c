// FUN_0c3aa23c @ 0xc3aa23c  (thumb)

undefined4 FUN_0c3aa23c(undefined4 param_1,int param_2,byte *param_3,uint param_4)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  
  puVar2 = (undefined1 *)FUN_0c130bb0(param_3,0x2c,param_3,param_4,param_4);
  if (param_4 < *(uint *)(param_2 + 4)) {
    uVar5 = (uint)*param_3;
    param_2 = param_2 + 8;
    puVar8 = (undefined2 *)(param_2 + param_4 * 0xc);
    if (uVar5 != 0) {
      uVar7 = 2;
      iVar6 = 0;
      while (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
        switch(iVar6) {
        case 0:
          if (*param_3 - 0x30 < 10) {
            uVar1 = sgateway(param_3,0,10);
            *puVar8 = uVar1;
          }
          else {
            *puVar8 = 0xffff;
          }
          break;
        case 1:
          if (*param_3 - 0x30 < 10) {
            uVar1 = sgateway(param_3,0,10);
            puVar8[1] = uVar1;
          }
          else {
            puVar8[1] = 0xffff;
          }
          break;
        case 2:
          *(byte **)(puVar8 + 2) = param_3;
          break;
        case 3:
          *(byte **)(puVar8 + 4) = param_3;
        }
        param_3 = puVar2 + 1;
        puVar3 = (undefined1 *)FUN_0c130bb0(param_3,0x2c);
        uVar5 = (uint)(byte)puVar2[1];
        uVar7 = uVar7 + 1 & 0xff;
        if (uVar5 == 0) goto LAB_0c3aa30c;
        iVar6 = (uVar7 - 1 & 0xff) - 1;
        puVar2 = puVar3;
      }
      switch(iVar6) {
      case 0:
        if (uVar5 - 0x30 < 10) {
          uVar1 = sgateway(param_3,0,10);
          *(undefined2 *)(param_2 + param_4 * 0xc) = uVar1;
        }
        else {
          *(undefined2 *)(param_2 + param_4 * 0xc) = 0xffff;
        }
        break;
      case 1:
        if (uVar5 - 0x30 < 10) {
          uVar1 = sgateway(param_3,0,10);
          puVar8[1] = uVar1;
        }
        else {
          puVar8[1] = 0xffff;
        }
        break;
      case 2:
        *(byte **)(puVar8 + 2) = param_3;
        break;
      case 3:
        *(byte **)(puVar8 + 4) = param_3;
      }
    }
LAB_0c3aa30c:
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


