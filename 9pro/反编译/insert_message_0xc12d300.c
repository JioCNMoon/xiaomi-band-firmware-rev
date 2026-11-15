// insert_message @ 0xc12d300  (thumb)

void insert_message(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    while (*(int *)(param_1 + 0xc) != 0) {
      on_create(param_1,*(undefined4 *)(param_1 + 4),param_2);
    }
  }
  return;
}


