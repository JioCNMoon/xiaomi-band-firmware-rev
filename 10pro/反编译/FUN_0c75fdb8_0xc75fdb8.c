// FUN_0c75fdb8 @ 0xc75fdb8  (thumb)

void FUN_0c75fdb8(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  if ((param_1 != 0) && (iVar2 = FUN_0c75e1d8(*(undefined2 *)(param_3 + 0x1c)), iVar2 != 0)) {
    if (-1 < (int)((uint)*(byte *)(param_3 + 8) << 0x19)) {
      FUN_0c75f66c(iVar2,param_3);
      status_init(param_3);
      return;
    }
    puVar4 = (undefined2 *)0x0;
LAB_0c75fdde:
    puVar4 = (undefined2 *)FUN_0c75f3e4(iVar2,puVar4,1);
    if (puVar4 != (undefined2 *)0x0) {
      do {
        uVar1 = puVar4[1];
        if ((uVar1 & 8) == 0) {
          iVar3 = FUN_0c130b48(param_3 + 0xc,0x2cda0468,0xc);
          if (iVar3 == 0) {
            if ((*(char *)(param_3 + 0x1a) == '\0') && (*(char *)(param_3 + 0x1b) == '\0')) {
              if (puVar4[3] != *(short *)(param_3 + 0x18)) goto LAB_0c75fdde;
            }
            else if (puVar4[3] != 0) goto LAB_0c75fdde;
          }
          else if ((uint)(ushort)puVar4[3] != ((uint)uVar1 << 0x1c) >> 0x1f) goto LAB_0c75fdde;
        }
        else {
          iVar3 = FUN_0c130b48(puVar4 + 3,param_3 + 0xc);
          if (iVar3 != 0) goto LAB_0c75fdde;
        }
        *(undefined2 *)(param_3 + 4) = *puVar4;
        *(undefined2 *)(param_3 + 6) = puVar4[2];
        FUN_0c75f66c(iVar2,param_3);
        puVar4 = (undefined2 *)FUN_0c75f3e4(iVar2,puVar4,1);
        if (puVar4 == (undefined2 *)0x0) break;
      } while( true );
    }
  }
  status_init(param_3);
  return;
}


