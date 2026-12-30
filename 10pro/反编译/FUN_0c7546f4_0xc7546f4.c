// FUN_0c7546f4 @ 0xc7546f4  (thumb)

undefined4 FUN_0c7546f4(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;
  
  FUN_0c72a0f0(0x2cc81794,param_1[6],param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1
              );
  iVar2 = FUN_0c72ad7c(0x2013c124,0,6,param_1 + 1);
  if (iVar2 != 0) {
    uVar4 = *(uint *)(iVar2 + 0x108);
    if ((int)(uVar4 << 0x1c) < 0) {
      if ((int)(uVar4 << 0x1f) < 0) {
        uVar4 = uVar4 & 0xfffffffe;
        *(uint *)(iVar2 + 0x108) = uVar4;
        *(undefined4 *)(iVar2 + 0xe7) = 0;
        *(undefined4 *)(iVar2 + 0xeb) = 0;
        *(undefined4 *)(iVar2 + 0xef) = 0;
        *(undefined4 *)(iVar2 + 0xf3) = 0;
        *(undefined1 *)(iVar2 + 0xf7) = 0;
        if (*param_1 != '\0') {
          puVar3 = (undefined4 *)ctrl_data_init(6);
          *puVar3 = *(undefined4 *)(param_1 + 1);
          *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 5);
          Descender();
          if (pcRam2013c19c != (code *)0x0) {
            (*pcRam2013c19c)(param_1 + 1,0);
          }
          uVar4 = *(uint *)(iVar2 + 0x108);
        }
      }
      *(uint *)(iVar2 + 0x108) = uVar4 & 0xfffffff7;
    }
    cVar1 = *param_1;
    cVar5 = cVar1;
    if (cVar1 != '\0') {
      cVar5 = '\x01';
    }
    FUN_0c7545ac(iVar2,0,0,cVar1,cVar5);
  }
  return 0;
}


