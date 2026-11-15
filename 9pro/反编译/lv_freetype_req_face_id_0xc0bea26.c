// lv_freetype_req_face_id @ 0xc0bea26  (thumb)

int lv_freetype_req_face_id(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint auStack_1c [2];
  
  iVar5 = 0;
  uVar1 = *(ushort *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0x10);
  iVar2 = FUN_0c0b6396(param_2,1,0,uVar1 + 1,0,auStack_1c);
  if (auStack_1c[0] == 0) {
    for (; auStack_1c[0] < uVar1; auStack_1c[0] = auStack_1c[0] + 1) {
      bVar3 = *(byte *)(iVar4 + auStack_1c[0]);
      if (bVar3 == 0) break;
      if (0x5f < bVar3 - 0x20) {
        bVar3 = 0x3f;
      }
      *(byte *)(iVar2 + auStack_1c[0]) = bVar3;
    }
    *(undefined1 *)(iVar2 + auStack_1c[0]) = 0;
    iVar5 = iVar2;
  }
  return iVar5;
}


