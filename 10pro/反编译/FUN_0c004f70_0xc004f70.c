// FUN_0c004f70 @ 0xc004f70  (thumb)

void FUN_0c004f70(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  
  if (*(char *)(param_1 + 0x200b1062) == '\0') {
    bVar5 = param_2 == 0x20;
    uVar3 = 0;
    if (bVar5) {
      uVar3 = 0x40;
    }
  }
  else {
    uVar3 = param_2 >> 1;
    bVar5 = uVar3 == 0x10;
    if (bVar5) {
      uVar3 = 0x20;
    }
  }
  uVar2 = (undefined1)uVar3;
  if (!bVar5) {
    uVar2 = 0x10;
  }
  if (param_1 == 0) {
    uVar3 = 0x2000000;
  }
  else {
    uVar3 = 0x1000000;
  }
  pcVar4 = *(char **)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50);
  uVar1 = *(uint *)(pcVar4 + 0xc);
  if ((uVar3 < uVar1) && (*pcVar4 == -0x38)) {
    FUN_0c004450(param_1,0,uVar1,200,param_1,CONCAT13(uVar2,(int3)param_2));
  }
  create_delete_btn(param_1);
  aid_to_del(param_1,&stack0xffffffe7,1);
  Gxf(param_1,0x77,0);
  FUN_0c004ee8(param_1,0);
  pcVar4 = *(char **)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50);
  if ((uVar3 < *(uint *)(pcVar4 + 0xc)) && (*pcVar4 == -0x38)) {
    FUN_0c004450(param_1,1);
  }
  if (param_2 == 0) {
    FUN_0c00466c(param_1);
  }
  else {
    FUN_0c004628(param_1,0x20);
    FUN_0c004658(param_1);
  }
  FUN_0c004680(param_1);
  return;
}


