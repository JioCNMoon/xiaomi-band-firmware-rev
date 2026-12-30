// FUN_0c4760aa @ 0xc4760aa  (thumb)

void FUN_0c4760aa(undefined1 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = lvx_notification_remove_all_normal_message();
  if ((iVar1 != 0) && (puVar2 = (undefined2 *)FUN_0c10e820(0xd), puVar2 != (undefined2 *)0x0)) {
    *puVar2 = 0x4000;
    puVar2[3] = 0;
    puVar2[1] = 4;
    *(undefined1 *)((int)puVar2 + 9) = 0x20;
    puVar2[2] = 1;
    *(undefined1 *)(puVar2 + 5) = 5;
    *(undefined1 *)((int)puVar2 + 0xb) = 1;
    *(undefined1 *)(puVar2 + 6) = param_1;
    FUN_0c118098();
  }
  return;
}


