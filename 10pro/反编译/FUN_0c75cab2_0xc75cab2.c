// FUN_0c75cab2 @ 0xc75cab2  (thumb)

undefined4 FUN_0c75cab2(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  FUN_0c72a0f0(0x2cc82738,param_1,*param_1,*(undefined1 *)(param_1 + 1));
  if (param_1[3] == 0) {
    *(char *)(param_1 + 1) = (char)*(undefined2 *)(param_2 + 8);
    if (*(ushort *)(param_2 + 8) < 3) {
      uVar4 = FUN_0c756a24(param_2,0,0);
      param_1[3] = uVar4;
    }
    else {
      uVar4 = FUN_0c755084(param_2);
      param_1[3] = uVar4;
    }
    FUN_0c72a0f0(0x2cc82778,uVar4,*param_1,*(undefined1 *)(param_1 + 1));
    if (param_1[3] == 0) goto LAB_0c75cb90;
    FUN_0c72ac60(0x2013c2f4,param_1);
    uVar1 = *(ushort *)(param_2 + 8);
  }
  else {
    uVar1 = *(ushort *)(param_2 + 8);
  }
  uVar5 = (uint)uVar1;
  if ((-1 < (int)(uVar5 << 0x1f)) && (puRam2013c2fc != param_1)) {
    if ((puRam2013c2fc == (undefined4 *)0x0) || (-1 < (int)(puRam2013c2fc[2] << 0x1f))) {
      FUN_0c72a0f0(0x2cc827b8,param_1,*param_1);
      uVar5 = (uint)*(ushort *)(param_2 + 8);
      puRam2013c2fc = param_1;
    }
    else {
      FUN_0c72a0f0(0x2cc827fc,param_1,*param_1);
      uVar5 = (uint)*(ushort *)(param_2 + 8);
    }
  }
  if (uVar5 < 3) {
    iVar3 = FUN_0c757004(param_2,0x1124,5,*(undefined1 *)(param_2 + 10),0);
    if (iVar3 == 0) {
LAB_0c75cb90:
      FUN_0c77c7e0(*param_1);
      if ((param_1[2] & 3) == 0) {
        iVar3 = FUN_0c72abf0(0x2013c2f4,param_1);
        if (iVar3 != 0) {
          FUN_0c72ad28(0x2013c2f4,param_1);
        }
        if (param_1[3] != 0) {
          if (*(byte *)(param_1 + 1) < 3) {
            FUN_0c753f28();
          }
          else {
            FUN_0c754850(param_1[3],0);
          }
        }
        FUN_0c72a0f0(0x2cc825dc,param_1,*param_1);
        if (param_1 == puRam2013c2fc) {
          puRam2013c2fc = (undefined4 *)0x0;
        }
        status_init(param_1 + -2);
      }
      return 2;
    }
    *(undefined4 **)(iVar3 + 0xc) = param_1;
  }
  param_1[2] = param_1[2] | 1;
  if (param_1[3] != 0) {
    pcVar2 = pcRam2013c268;
    if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
      pcVar2 = pcRam2013c290;
    }
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1[3],2 < *(byte *)(param_1 + 1),1);
    }
  }
  return 1;
}


