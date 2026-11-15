//  @ 0xc4298c0  (thumb)

void FUN_0c4298c0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0xd) != -1)) {
    switch(*(undefined1 *)(param_1 + 0xc)) {
    case 2:
      iVar3 = *(int *)(param_1 + 0x18);
      break;
    default:
      iVar3 = 0;
      break;
    case 4:
      iVar3 = *(int *)(param_1 + 0x70);
      break;
    case 5:
      iVar3 = *(int *)(param_1 + 0x120);
      break;
    case 7:
      iVar3 = *(int *)(param_1 + 200);
    }
    switch((int)*(char *)(param_1 + 0xd)) {
    case 2:
      iVar2 = *(int *)(param_1 + 0x18);
      break;
    default:
      iVar2 = 0;
      break;
    case 4:
      iVar2 = *(int *)(param_1 + 0x70);
      break;
    case 5:
      iVar2 = *(int *)(param_1 + 0x120);
      break;
    case 7:
      iVar2 = *(int *)(param_1 + 200);
    }
    if (iVar3 != 0) {
      uVar1 = func_0x0c1d8286(0xffffffa0,0,0xf0,0,0xff);
      func_0x0c28b4f0(iVar3,uVar1);
      func_0x0c1bbaba(iVar3,1);
      if ((*(char *)(param_1 + 0xc) == '\a') && (*(int *)(iRam200ce858 + 0xcc) != 0)) {
        func_0x0c28b4f0(*(int *)(iRam200ce858 + 0xcc),uVar1);
        func_0x0c1bbaba(*(undefined4 *)(iRam200ce858 + 0xcc),1);
      }
    }
    if (iVar2 != 0) {
      uVar1 = func_0x0c1d8286(0x150,0,0xf0,0,0xff);
      func_0x0c28b4f0(iVar2,uVar1);
      func_0x0c1bbaba(iVar2,1);
      if ((*(char *)(param_1 + 0xd) == '\a') && (*(int *)(iRam200ce858 + 0xcc) != 0)) {
        func_0x0c28b4f0(*(int *)(iRam200ce858 + 0xcc),0x19);
        func_0x0c1bbaba(*(undefined4 *)(iRam200ce858 + 0xcc),1);
      }
    }
  }
  return;
}


