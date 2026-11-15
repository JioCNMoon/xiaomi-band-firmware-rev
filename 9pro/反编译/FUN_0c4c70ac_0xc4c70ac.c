//  @ 0xc4c70ac  (thumb)

undefined4 FUN_0c4c70ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar6 = param_4;
  puVar1 = (undefined2 *)func_0x0c0e0a8c(0x40);
  if (puVar1 == (undefined2 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = func_0x0c0e0a8c(0x200);
    if (iVar2 == 0) {
      func_0x0c0e0aa0(puVar1);
      uVar3 = 0xffffffff;
    }
    else {
      *puVar1 = (short)param_2;
      switch(param_2) {
      case 3:
      case 10:
      case 0x14:
        *(undefined1 *)(puVar1 + 4) = *(undefined1 *)param_3;
        break;
      case 9:
      case 0x1d:
        *(undefined4 *)(puVar1 + 4) = *param_3;
        break;
      case 0xb:
        uVar3 = param_3[1];
        uVar4 = param_3[2];
        uVar5 = param_3[3];
        *(undefined4 *)(puVar1 + 4) = *param_3;
        *(undefined4 *)(puVar1 + 6) = uVar3;
        *(undefined4 *)(puVar1 + 8) = uVar4;
        *(undefined4 *)(puVar1 + 10) = uVar5;
        break;
      case 0xc:
        uVar3 = param_3[1];
        uVar4 = param_3[2];
        uVar5 = param_3[3];
        *(undefined4 *)(puVar1 + 4) = *param_3;
        *(undefined4 *)(puVar1 + 6) = uVar3;
        *(undefined4 *)(puVar1 + 8) = uVar4;
        *(undefined4 *)(puVar1 + 10) = uVar5;
        uVar3 = param_3[5];
        uVar4 = param_3[6];
        *(undefined4 *)(puVar1 + 0xc) = param_3[4];
        *(undefined4 *)(puVar1 + 0xe) = uVar3;
        *(undefined4 *)(puVar1 + 0x10) = uVar4;
        break;
      case 0xe:
      case 0x11:
      case 0x13:
      case 0x1f:
      case 0x20:
        uVar3 = param_3[1];
        *(undefined4 *)(puVar1 + 4) = *param_3;
        *(undefined4 *)(puVar1 + 6) = uVar3;
        break;
      case 0x10:
      case 0x12:
      case 0x1e:
        uVar3 = param_3[1];
        uVar4 = param_3[2];
        *(undefined4 *)(puVar1 + 4) = *param_3;
        *(undefined4 *)(puVar1 + 6) = uVar3;
        *(undefined4 *)(puVar1 + 8) = uVar4;
        break;
      case 0x21:
        uVar3 = param_3[1];
        uVar4 = param_3[2];
        uVar5 = param_3[3];
        *(undefined4 *)(puVar1 + 4) = *param_3;
        *(undefined4 *)(puVar1 + 6) = uVar3;
        *(undefined4 *)(puVar1 + 8) = uVar4;
        *(undefined4 *)(puVar1 + 10) = uVar5;
        uVar3 = param_3[5];
        uVar4 = param_3[6];
        uVar5 = param_3[7];
        *(undefined4 *)(puVar1 + 0xc) = param_3[4];
        *(undefined4 *)(puVar1 + 0xe) = uVar3;
        *(undefined4 *)(puVar1 + 0x10) = uVar4;
        *(undefined4 *)(puVar1 + 0x12) = uVar5;
      }
      uVar3 = func_0x0c513a34(param_1,puVar1,iVar2,0x200,piVar6);
      func_0x0c0e0aa0(puVar1);
      *param_4 = iVar2;
    }
  }
  return uVar3;
}


