// FUN_0c7599c8 @ 0xc7599c8  (thumb)

void FUN_0c7599c8(int param_1,short param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined2 uStack_1a;
  
  uVar3 = param_2 - 1U & 0xff;
  if (((param_1 == 0) || (iVar2 = FUN_0c754c40(param_3), iVar2 == 0)) ||
     (-1 < *(int *)(iVar2 + 8) << 0x1d)) {
    if (uVar3 == 0) {
      if (pcRam2013c228 != (code *)0x0) {
        (*pcRam2013c228)(param_3,0,0,1);
      }
    }
    else if (pcRam2013c25c != (code *)0x0) {
      (*pcRam2013c25c)(param_3,0,0,1);
    }
    status_init(param_3);
  }
  else {
    uVar1 = *(ushort *)(param_3 + 6);
    uStack_20 = *(undefined2 *)(iVar2 + 0xc);
    *(ushort *)(param_3 + 6) = uVar3;
    uStack_1c = (undefined1)(1 << (sbyte)uVar1);
    uStack_1e = 0;
    uStack_1a = 0;
    uStack_1d = (undefined1)(1 << (uVar1 >> 8));
    FUN_0c750f6c(param_3,0xa6a92032,&uStack_20,8,&UNK_0c81991d);
  }
  return;
}


