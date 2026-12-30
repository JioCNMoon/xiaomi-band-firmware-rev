// FUN_0c31ed24 @ 0xc31ed24  (thumb)

void FUN_0c31ed24(undefined4 param_1,ushort param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  ushort uStack_1a;
  
  if (piRam200d4eac != (int *)0x0) {
    iVar3 = *(int *)(*piRam200d4eac + 0x50);
    puVar1 = *(undefined1 **)(*piRam200d4eac + 0x58);
    if (iVar3 != 0) {
      uStack_1a = param_2;
      if (param_2 == 0) {
        uStack_1a = (ushort)*(byte *)param_3[2];
      }
      if (*param_3 == 0x8a6a008) {
        uVar2 = 2;
        uVar4 = 5;
        cVar5 = '\x04';
      }
      else {
        uVar2 = 3;
        uVar4 = 0x19;
        cVar5 = '\x05';
      }
      if ((puVar1 != (undefined1 *)0x0) && (*(code **)(puVar1 + 0xc) != (code *)0x0)) {
        (**(code **)(puVar1 + 0xc))(*puVar1,uVar2,&uStack_1a,2);
      }
      if (*(char *)(iVar3 + 6) == cVar5) {
        *(undefined1 *)(iVar3 + 6) = uVar4;
        FUN_0c31ecf4();
      }
    }
  }
  return;
}


