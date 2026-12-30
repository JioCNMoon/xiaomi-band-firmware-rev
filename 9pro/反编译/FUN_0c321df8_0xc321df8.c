// FUN_0c321df8 @ 0xc321df8  (thumb)

void FUN_0c321df8(undefined4 param_1,undefined4 param_2,int param_3,undefined2 *param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint *puVar5;
  int iStack_1c;
  
  pcVar1 = pcRam200d5264;
  if ((((uint)(param_3 << 8) >> 0x18 == 2) && (pcRam200d5264 != (code *)0x0)) &&
     (FUN_0c321c04(param_1,param_2,&iStack_1c), iStack_1c != 0)) {
    iVar2 = FUN_0c32a4b0(*param_4);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)(iVar2 + 5);
      puVar5 = puRam200d52f0;
      if (uVar3 != 0) {
        for (; puVar5 != (uint *)0x0; puVar5 = (uint *)puVar5[-1]) {
          if ((byte)puVar5[4] == uVar3) {
            uVar3 = *puVar5;
            if (uVar3 != 0) {
              uVar3 = uVar3 + (uint)*(byte *)(puVar5[1] + (uint)*(byte *)(iVar2 + 4) + -1) * 0x20;
            }
            goto LAB_0c321e48;
          }
        }
        uVar3 = 0;
      }
    }
LAB_0c321e48:
    cVar4 = *(char *)(param_4 + 1);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    (*pcVar1)(iStack_1c,uVar3,cVar4);
  }
  FUN_0c070790(param_4);
  return;
}


