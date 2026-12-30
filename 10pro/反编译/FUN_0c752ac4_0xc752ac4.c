// FUN_0c752ac4 @ 0xc752ac4  (thumb)

void FUN_0c752ac4(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  if (param_2 == 0) {
    FUN_0c72a0f0(0x2cc814b4);
    BlendAxisTypes(1);
    puVar3 = (undefined1 *)ctrl_data_init(4);
    *puVar3 = 1;
    uVar2 = uRam2cd9ff82;
    *(undefined2 *)(puVar3 + 1) = uRam2cd9ff80;
    puVar3[3] = uVar2;
    FUN_0c73e50c(0,puVar3,0x8a18c3a,0);
    FUN_0c72a0f0(0x2cc8148c,0);
    if (pcRam2013c14c != (code *)0x0) {
      (*pcRam2013c14c)(1);
    }
  }
  else {
    FUN_0c72a0f0(0x2cc8148c);
    uRam2013c2a8 = uRam2013c2a8 & 0xfffffcff;
    FUN_0c750e88(0x2013c11c,&UNK_0c8135b5);
  }
  piVar1 = piRam2013c11c;
  if ((piRam2013c11c != (int *)0x0) && (*piRam2013c11c != 0)) {
    FUN_0c72acd0(0x2013c11c);
    status_init(piVar1 + -2);
    return;
  }
  return;
}


