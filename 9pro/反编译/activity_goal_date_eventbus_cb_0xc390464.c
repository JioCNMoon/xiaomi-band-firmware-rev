// activity_goal_date_eventbus_cb @ 0xc390464  (thumb)

void activity_goal_date_eventbus_cb(int param_1,int param_2)

{
  data_manager_set_fake_time(param_1 + 0x224,param_2 + 0x224);
  return;
}


